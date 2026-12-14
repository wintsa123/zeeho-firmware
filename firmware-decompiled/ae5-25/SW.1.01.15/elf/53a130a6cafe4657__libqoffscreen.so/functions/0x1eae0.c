// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c48c、operator_delete，根据条件分支处理。
// 名称：FUN_0001eae0
// 地址：0x1eae0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001eae0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001c48c();
  operator_delete(param_1);
  return;
}
