// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：bictcp_cwnd_event
// 地址：0xc0688bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bictcp_cwnd_event(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x328);
    iVar3 = -30000 - *(int *)(param_1 + 0x3a4);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar3;
    }
    if ((iVar1 != 0 && iVar3 != 0) && -1 < iVar2) {
      iVar2 = -30000 - (iVar3 + iVar1);
      uVar4 = iVar3 + iVar1 & ~(iVar2 >> 0x20);
      if (iVar2 < 0) {
        uVar4 = 0xffff8ad0;
      }
      *(uint *)(param_1 + 0x328) = uVar4;
      return;
    }
  }
  return;
}
