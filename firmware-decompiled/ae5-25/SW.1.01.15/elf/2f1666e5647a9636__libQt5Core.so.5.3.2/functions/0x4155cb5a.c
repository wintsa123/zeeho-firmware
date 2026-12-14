// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4155b0d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155cb5a
// 地址：0x4155cb5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155cb5a(int *param_1)

{
  if (*(uint *)(*param_1 + 8) < 2) {
    return;
  }
  FUN_4155b0d4();
  return;
}
