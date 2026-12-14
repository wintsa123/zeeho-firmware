// 功能：根据当前路由 MTU 和 TCP 选项头部长度重新计算 MSS，并处理 MTU 探测状态。
// 名称：tcp_sync_mss
// 地址：0xc066736c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_sync_mss(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (param_2 < *(uint *)(param_1 + 0x2f4)) {
    *(uint *)(param_1 + 0x2f4) = param_2;
  }
  uVar2 = tcp_mtu_to_mss();
  uVar3 = *(uint *)(param_1 + 0x3e0);
  if (0x218 < uVar3) {
    uVar3 = uVar3 >> 1;
  }
  bVar4 = uVar3 != 0;
  iVar1 = 0;
  if (bVar4) {
    iVar1 = uVar2 - uVar3;
  }
  if (((bVar4 && uVar2 != uVar3) && iVar1 < 0 == (bVar4 && SBORROW4(uVar2,uVar3))) &&
     (uVar2 = 0x44 - *(ushort *)(param_1 + 0x360), (int)uVar2 < (int)uVar3)) {
    uVar2 = uVar3;
  }
  *(uint *)(param_1 + 0x2c4) = param_2;
  if (*(int *)(param_1 + 0x2f0) == 0) {
    *(uint *)(param_1 + 0x3e4) = uVar2;
    return uVar2;
  }
  uVar3 = tcp_mtu_to_mss(param_1,*(undefined4 *)(param_1 + 0x2f8));
  if ((int)uVar3 <= (int)uVar2) {
    uVar2 = uVar3;
  }
  *(uint *)(param_1 + 0x3e4) = uVar2;
  return uVar2;
}
