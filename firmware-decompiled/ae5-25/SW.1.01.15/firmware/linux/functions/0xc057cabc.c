// 功能：功能未能确认；可见对 gckOS_GetPhysicalAddress、gckOS_UserLogicalToPhysical 的调用。
// 名称：gckHARDWARE_ConvertLogical
// 地址：0xc057cabc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_ConvertLogical(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iStack_1c;
  uint auStack_18 [2];

  if (param_2 == 0 || param_4 == (uint *)0x0) {
    return -1;
  }
  if (param_3 == 0) {
    iVar1 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),param_2,auStack_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xb8);
    uVar2 = auStack_18[0];
  }
  else {
    iVar1 = gckOS_UserLogicalToPhysical(*(undefined4 *)(param_1 + 8),param_2,auStack_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xb8);
    uVar2 = auStack_18[0];
  }
  if (iVar1 == 0) {
    iVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 8),&iStack_1c);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = uVar2 - iStack_1c;
    if (*(int *)(param_1 + 0xb8) == 0) {
      uVar2 = uVar2 & 0x7fffffff;
    }
  }
  *param_4 = uVar2;
  return 0;
}
