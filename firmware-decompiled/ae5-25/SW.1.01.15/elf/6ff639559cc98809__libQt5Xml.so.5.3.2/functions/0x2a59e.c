// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021dbe、FUN_00029a18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a59e
// 地址：0x2a59e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a59e(int param_1)

{
  do {
    FUN_00021dbe(param_1 + 0xc);
    FUN_00029a18(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0002a59e();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
