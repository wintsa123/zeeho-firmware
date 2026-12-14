// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de4a，读写参数对象字段，返回处理结果。
// 名称：FUN_00076194
// 地址：0x76194
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00076194(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0002de4a();
  *param_1 = iVar1;
  return *param_1 != 0;
}
