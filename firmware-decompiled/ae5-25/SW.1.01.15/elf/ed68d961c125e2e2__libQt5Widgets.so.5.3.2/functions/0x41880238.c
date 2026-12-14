// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41880238
// 地址：0x41880238
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41880238(int param_1)

{
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 2 < 0) break;
    param_1 = *(int *)(*(int *)(param_1 + 4) + 8);
  }
  return 1;
}
