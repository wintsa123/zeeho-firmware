// 功能：功能未能确认；函数体调用了 FUN_001922b8。
// 名称：CsrBtSdUtilDLCleanAll
// 地址：0x1931d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLCleanAll(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  piVar1 = *(int **)(param_1 + 0x14);
  do {
    while( true ) {
      if (piVar1 == (int *)0x0) {
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      piVar4 = (int *)*piVar1;
      if (((piVar1[9] == 0) && ((piVar1[8] != 0) < (piVar1[10] == 0))) &&
         (*(short *)(piVar1 + 0x35) == 0)) break;
      uVar3 = piVar1[6];
LAB_001931ee:
      piVar1[6] = uVar3 & 0xfffffb8e;
      piVar1 = piVar4;
    }
    uVar3 = piVar1[6];
    if (((uVar3 & 2) != 0) || ((int *)*(int *)(param_1 + 0x10) == piVar1)) goto LAB_001931ee;
    FUN_001922b8(param_1);
    piVar1 = piVar4;
  } while( true );
}
