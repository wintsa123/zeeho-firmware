// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e1e2。
// 名称：FUN_0000e1fc
// 地址：0xe1fc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e1fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_c = param_2;
  uStack_8 = param_3;
  FUN_0000e1e2(param_1,&uStack_c,param_2,param_4,param_1);
  return;
}
