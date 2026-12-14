// 功能：为请求队列注册 bsg 字符设备：分配 bsg_class_device、初始化互斥锁、idr_alloc 分配 minor、device_create 与 sysfs 链接，失败回滚。
// 名称：bsg_register_queue
// 地址：0xc0528cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint bsg_register_queue(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  if ((param_3 == 0) && (param_3 = *(int *)(param_2 + 0x2c), param_3 == 0)) {
    param_3 = *(int *)(param_2 + 8);
  }
  if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x6c) == 0)) {
    uVar2 = 0;
  }
  else {
    __memzero(param_1 + 0x3a8,0x18);
    mutex_lock(&DAT_c081cb18);
    uVar2 = idr_alloc(&DAT_c0847f9c,param_1 + 0x3a8,0,0x8000,0x24000c0);
    if ((int)uVar2 < 0) {
      if (uVar2 == 0xffffffe4) {
        printk(&DAT_c07613a4);
        uVar2 = 0xffffffea;
      }
    }
    else {
      *(uint *)(param_1 + 0x3b0) = uVar2;
      *(int *)(param_1 + 0x3b4) = param_1;
      uVar3 = get_device(param_2);
      iVar1 = _DAT_c0847f94;
      *(undefined4 *)(param_1 + 0x3bc) = param_4;
      *(undefined4 *)(param_1 + 0x3b8) = 1;
      *(undefined4 *)(param_1 + 0x3ac) = uVar3;
      uVar2 = device_create(_DAT_c0847f98,param_2,*(uint *)(param_1 + 0x3b0) | iVar1 << 0x14,0,"%s",
                            param_3);
      if (uVar2 < 0xfffff001) {
        *(uint *)(param_1 + 0x3a8) = uVar2;
        if ((*(int *)(param_1 + 0x22c) == 0) ||
           (uVar4 = sysfs_create_link(param_1 + 0x214,uVar2 + 8,&DAT_c07613c4), uVar4 == 0)) {
          mutex_unlock(&DAT_c081cb18);
          return 0;
        }
        device_unregister(uVar2);
        uVar2 = uVar4;
      }
      put_device(param_2);
      idr_remove(&DAT_c0847f9c,*(undefined4 *)(param_1 + 0x3b0));
    }
    mutex_unlock(&DAT_c081cb18);
  }
  return uVar2;
}
