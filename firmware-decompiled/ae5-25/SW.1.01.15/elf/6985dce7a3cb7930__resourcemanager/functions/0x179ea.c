// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001796c、FUN_00016e10，包含循环遍历，读写参数对象字段。
// 名称：FUN_000179ea
// 地址：0x179ea
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000179ea(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_0001796c(param_2,param_3);
    FUN_00016e10(param_3);
    param_2 = param_2 + 0x18;
    param_3 = param_3 + 0x18;
  }
  return;
}
