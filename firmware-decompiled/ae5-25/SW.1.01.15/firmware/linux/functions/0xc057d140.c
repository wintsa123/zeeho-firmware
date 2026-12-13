// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_AtomGet 的调用。
// 名称：gckHARDWARE_QueryIdle
// 地址：0xc057d140
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_QueryIdle(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;

  if (param_2 == (undefined4 *)0x0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar1 = gckOS_ReadRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),4,&uStack_1c);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((uStack_1c & 0xfe) == 0xfe) {
      iVar1 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x664,
                         &uStack_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((*(uint *)(param_1 + 0x98) <= uStack_18) &&
         (uStack_18 <= *(uint *)(param_1 + 0x98) + 0x10)) goto LAB_c057d152;
    }
    uVar2 = 0;
  }
  else {
LAB_c057d152:
    uVar2 = 1;
  }
  iVar1 = gckOS_AtomGet(*(undefined4 *)(param_1 + 8),
                        *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0x450),&iStack_14);
  if (-1 < iVar1) {
    iVar1 = 0;
    if (iStack_14 != 0) {
      uVar2 = 0;
    }
    *param_2 = uVar2;
  }
  return iVar1;
}
