// 功能：功能未能确认；函数体调用了 FUN_0015b340。
// 名称：FUN_0015b404
// 地址：0x15b404
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b404(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;

  iVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x2c) = param_2;
  if (param_3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015b340();
  return;
}
