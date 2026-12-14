// 功能：注册网络设备的 kobject：device_initialize/device_add 注册 device，创建 queues kset，初始化 RX/TX 队列 kobject 并启用内存分配无 IO 限制；失败时回滚队列、注销 kset 并 device_del。
// 名称：netdev_register_kobject
// 地址：0xc063b9c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int netdev_register_kobject(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar4 = param_1 + 0x2c8;
  puVar2 = (undefined4 *)(param_1 + 0x400);
  device_initialize(iVar4);
  *(undefined **)(param_1 + 1000) = &DAT_c082f240;
  *(undefined4 **)(param_1 + 0x3ec) = puVar2;
  *(int *)(param_1 + 0x310) = param_1;
  dev_set_name(iVar4,"%s",param_1,&DAT_c082f240,param_4);
  if (*(int *)(param_1 + 0x400) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x404);
  }
  *puVar2 = &DAT_c082f2d4;
  if (*(int *)(param_1 + 0x1cc) != 0) {
    puVar2[1] = &DAT_c082f2e8;
  }
  iVar1 = device_add(iVar4);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = kset_create_and_add("queues",0,param_1 + 0x2d0);
  *(int *)(param_1 + 0x1ac) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x1e4);
    uVar6 = *(undefined4 *)(param_1 + 0x230);
    if ((*(int *)(param_1 + 0x410) == 0) ||
       (iVar1 = net_rx_queue_update_kobjects_part_0(param_1,0,uVar5), uVar3 = 0, iVar1 == 0)) {
      iVar1 = netdev_queue_update_kobjects(param_1,0,uVar6);
      if (iVar1 == 0) {
        pm_runtime_set_memalloc_noio(iVar4,1);
        return 0;
      }
      uVar3 = uVar5;
    }
    netdev_queue_update_kobjects(param_1,0);
    if (*(int *)(param_1 + 0x410) != 0) {
      net_rx_queue_update_kobjects_part_0(param_1,uVar3,0);
    }
    kset_unregister(*(undefined4 *)(param_1 + 0x1ac));
  }
  device_del(iVar4);
  return iVar1;
}
