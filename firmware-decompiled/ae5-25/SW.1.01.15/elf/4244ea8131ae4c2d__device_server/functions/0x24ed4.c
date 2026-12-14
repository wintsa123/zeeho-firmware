// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024ec0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024ed4
// 地址：0x24ed4
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00024ed4(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    FUN_00024ec0(param_2);
    param_2 = param_2 + 8;
  }
  return;
}
