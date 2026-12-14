// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016de6，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016dfa
// 地址：0x16dfa
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00016dfa(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    FUN_00016de6(param_2);
    param_2 = param_2 + 0x18;
  }
  return;
}
