// 功能：功能未能确认；可见对 __chk_fail 的调用。
// 名称：__wcpcpy_chk
// 地址：0x41e11d5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcpcpy_chk(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar1 = (int *)(param_1 + -4);
  piVar2 = (int *)(param_2 + -4);
  do {
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    piVar2 = piVar2 + 1;
    iVar3 = *piVar2;
    param_3 = param_3 + -1;
    piVar1 = piVar1 + 1;
    *piVar1 = iVar3;
  } while (iVar3 != 0);
  return;
}
