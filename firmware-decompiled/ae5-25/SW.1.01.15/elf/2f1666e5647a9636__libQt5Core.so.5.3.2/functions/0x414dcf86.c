// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414dcf86
// 地址：0x414dcf86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dcf86(int param_1)

{
  do {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_414dcf86();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
