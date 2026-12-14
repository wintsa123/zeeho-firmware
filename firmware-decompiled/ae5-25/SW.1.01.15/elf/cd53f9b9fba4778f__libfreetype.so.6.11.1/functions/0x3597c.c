// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_New_Size、FT_Activate_Size，读写参数对象字段，返回处理结果。
// 名称：FUN_0003597c
// 地址：0x3597c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003597c(int *param_1)

{
  undefined4 uVar1;
  int local_14 [2];

  uVar1 = FT_New_Size(*(undefined4 *)(*param_1 + 500),local_14);
  param_1[0xb] = local_14[0];
  FT_Activate_Size();
  return uVar1;
}
