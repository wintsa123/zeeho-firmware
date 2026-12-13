// 功能：功能未能确认；通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_0001cc90
// 地址：0x1cc90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cc90(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001cc9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x10))();
  return uVar1;
}
