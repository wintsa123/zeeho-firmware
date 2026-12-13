// 功能：功能未能确认；检查条件 param_4 == 0。
// 名称：FUN_0001e96c
// 地址：0x1e96c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e96c(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_2 + 0xc))();
  return uVar1;
}
