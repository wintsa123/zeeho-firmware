// 功能：以太网 set_mac_address 回调：设备不允许运行时改地址且已 up 返回 -EBUSY，组播或全零地址返回 -EADDRNOTAVAIL，否则把新地址写入 dev_addr 并返回 0。
// 名称：eth_mac_addr
// 地址：0xc063cfbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_mac_addr(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((-1 < *(int *)(param_1 + 0x144) << 0x10) && (*(int *)(param_1 + 0x30) << 0x1f < 0)) {
    return 0xfffffff0;
  }
  if ((*(uint *)(param_2 + 2) & 1) != 0) {
    return 0xffffff9d;
  }
  if (*(uint *)(param_2 + 2) == 0 && *(short *)(param_2 + 6) == 0) {
    uVar1 = 0xffffff9d;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x1d8);
    *puVar2 = *(undefined4 *)(param_2 + 2);
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 6);
    uVar1 = 0;
  }
  return uVar1;
}
