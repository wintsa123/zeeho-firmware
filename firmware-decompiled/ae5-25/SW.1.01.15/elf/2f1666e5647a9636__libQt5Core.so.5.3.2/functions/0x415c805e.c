// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415c1df0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415c805e
// 地址：0x415c805e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c805e(int *param_1)

{
  if (*(uint *)(*param_1 + 8) < 2) {
    return;
  }
  FUN_415c1df0();
  return;
}
