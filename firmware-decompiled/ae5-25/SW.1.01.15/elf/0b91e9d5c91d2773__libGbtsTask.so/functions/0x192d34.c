// 功能：功能未能确认；可见对 CsrBtSdUtilDLFindOldest 的调用。
// 名称：CsrBtSdUtilDLTrim
// 地址：0x192d34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLTrim(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
LAB_00192d48:
  if ((*(uint *)(param_1 + 0x34) != 0) && (*(uint *)(param_1 + 0x34) < *(uint *)(param_1 + 0x30)))
  goto LAB_00192d80;
  if ((*(uint *)(param_1 + 0x2c) == 0) ||
     ((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x38)) <= *(uint *)(param_1 + 0x2c))) {
    if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  goto LAB_00192d6c;
LAB_00192d80:
  local_18 = CsrBtSdUtilDLFindOldest(param_1,1);
  FUN_00192318(param_1,&local_18,0);
  if ((*(uint *)(param_1 + 0x2c) != 0) &&
     (*(uint *)(param_1 + 0x2c) < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x38)))) {
LAB_00192d6c:
    uVar1 = CsrBtSdUtilDLFindOldest(param_1,0);
    FUN_001922b8(param_1,uVar1,0);
  }
  goto LAB_00192d48;
}
