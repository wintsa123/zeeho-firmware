// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c110，操作全局量 DAT_0003a080、DAT_0003a02c。
// 名称：FUN_0000a96c
// 地址：0xa96c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000a96c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0000c110(&DAT_0003a080,param_1,&uStack_c,&DAT_0003a02c,param_1,&uStack_c,param_3);
  return;
}
