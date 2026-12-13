// 功能：功能未能确认；通过 *param_1 + 0x24 处的函数指针间接调用。
// 名称：FUN_0001ccbc
// 地址：0x1ccbc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ccbc(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000000;

  if (param_1 == (int *)0x0) {
    *in_stack_00000000 = 0x37;
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ccca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x24))();
  return uVar1;
}
