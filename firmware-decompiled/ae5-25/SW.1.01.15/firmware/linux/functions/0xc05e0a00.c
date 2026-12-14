// 功能：USB Ethernet 连接：全局 g_ether 为空返回 -EINVAL；把 g_ether 写入 IN/OUT 端点 driver_data，usb_ep_enable 启用两端点，按链路速度计算每端点请求数量并 prealloc 预分配收发请求，随后 eth_start 启动收发并 netif_carrier_on 通知网络栈链路就绪；失败时禁用端点并返回错误。
// 名称：gether_connect
// 地址：0xc05e0a00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gether_connect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  piVar1 = _DAT_c084a9f0;
  if (_DAT_c084a9f0 == (int *)0x0) {
    return -0x16;
  }
  **(int **)(param_1 + 0x70) = (int)_DAT_c084a9f0;
  iVar2 = usb_ep_enable(*(undefined4 *)(param_1 + 0x70));
  if (iVar2 == 0) {
    **(int **)(param_1 + 0x74) = (int)piVar1;
    iVar2 = usb_ep_enable(*(undefined4 *)(param_1 + 0x74));
    if (iVar2 == 0) {
      if ((*(int *)(piVar1[2] + 0x24) - 3U & 0xfffffffd) == 0) {
        iVar4 = piVar1[0xb] << 1;
      }
      else {
        iVar4 = 2;
      }
      iVar2 = prealloc(piVar1 + 3,*(undefined4 *)(param_1 + 0x70),iVar4);
      if ((iVar2 < 0) ||
         (iVar2 = prealloc(piVar1 + 5,*(undefined4 *)(param_1 + 0x74),iVar4), iVar2 < 0)) {
        printk(&DAT_c07797dc,piVar1[1]);
      }
      if (iVar2 == 0) {
        *(undefined1 *)(piVar1 + 0x14) = *(undefined1 *)(param_1 + 0x78);
        *(undefined1 *)((int)piVar1 + 0x51) = *(undefined1 *)(param_1 + 0x79);
        if ((*(int *)(piVar1[2] + 0x24) - 3U & 0xfffffffd) == 0) {
          iVar2 = piVar1[0xb] << 1;
        }
        else {
          iVar2 = 2;
        }
        printk(&DAT_c07797f8,piVar1[1],iVar2);
        piVar1[0xc] = *(int *)(param_1 + 0x7c);
        piVar1[0xe] = *(int *)(param_1 + 0x94);
        piVar1[0xd] = *(int *)(param_1 + 0x90);
        *piVar1 = param_1;
        *(int **)(param_1 + 0x6c) = piVar1;
        if (*(int *)(piVar1[1] + 0x30) << 0x1f < 0) {
          pcVar3 = *(code **)(param_1 + 0x98);
        }
        else {
          pcVar3 = *(code **)(param_1 + 0x9c);
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(param_1);
        }
        printk(&DAT_c0779808);
        netif_carrier_on(piVar1[1]);
        if (*(int *)(piVar1[1] + 0x30) << 0x1f < 0) {
          eth_start(piVar1,0x2080020);
          return piVar1[1];
        }
        return piVar1[1];
      }
      usb_ep_disable(*(undefined4 *)(param_1 + 0x74));
    }
    else {
      printk(&DAT_c07797c4,piVar1[1],*(undefined4 *)(*(int *)(param_1 + 0x74) + 4),iVar2,param_4);
    }
    usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
  }
  else {
    printk(&DAT_c07797c4,piVar1[1],*(undefined4 *)(*(int *)(param_1 + 0x70) + 4),iVar2,param_4);
  }
  if (-1 < iVar2) {
    iVar2 = piVar1[1];
  }
  return iVar2;
}
