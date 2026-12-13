// 功能：功能未能确认；可见对 CsrBtSdInfoCheckTag、CsrBtSdUtilCheckSearchInstConfig 的调用。
// 名称：CsrBtSdUtilIsUpdatedNameRequired
// 地址：0x1929bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilIsUpdatedNameRequired(int param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtSdInfoCheckTag(*(undefined2 *)(param_2 + 0xd4),*(undefined4 *)(param_2 + 0xd8),9);
  *param_3 = (char)iVar2;
  if (iVar2 == 0) {
    if (*(short *)(param_2 + 0x70) != 0) {
      iVar2 = CsrBtSdInfoCheckTag(*(short *)(param_2 + 0x70),param_2 + 0x72,9);
      *param_3 = (char)iVar2;
      if (iVar2 != 0) goto LAB_00192a2a;
    }
    if (*(short *)(param_2 + 0x30) != 0) {
      iVar2 = CsrBtSdInfoCheckTag(*(short *)(param_2 + 0x30),param_2 + 0x32,9);
      *param_3 = (char)iVar2;
      if (iVar2 != 0) goto LAB_00192a2a;
    }
  }
  else {
LAB_00192a2a:
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x10;
  }
  if ((*(char *)(param_1 + 0x70) == '\0') || ((*(uint *)(param_2 + 0x18) & 0x30) != 0)) {
    iVar2 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x100,1);
    if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_00192a36;
    }
    uVar3 = 0;
    if ((*param_3 != '\0') || (*(int *)(param_2 + 0x18) << 0x1a < 0)) goto LAB_00192a36;
  }
  uVar3 = 1;
LAB_00192a36:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
