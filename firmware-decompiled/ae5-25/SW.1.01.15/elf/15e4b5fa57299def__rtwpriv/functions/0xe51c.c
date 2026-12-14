// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e658，读写参数对象字段。
// 名称：FUN_0000e51c
// 地址：0xe51c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000e51c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0000e658();
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 **)(iVar1 + 0x2c) = param_1;
  return;
}
