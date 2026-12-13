// 功能：功能未能确认；可见将 0xffff8ad0 写入 param_1 偏移 0x68 处的操作。
// 名称：inet_peer_xrlim_allow
// 地址：0xc06526a4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool inet_peer_xrlim_allow(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  if (param_1 == 0) {
    return true;
  }
  iVar3 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x68) = 0xffff8ad0;
  uVar1 = (*(int *)(param_1 + 0x60) + -30000) - iVar3;
  uVar2 = param_2 * 6;
  if (uVar1 <= param_2 * 6) {
    uVar2 = uVar1;
  }
  bVar4 = param_2 <= uVar2;
  if (bVar4) {
    uVar2 = uVar2 - param_2;
  }
  *(uint *)(param_1 + 0x60) = uVar2;
  return bVar4;
}
