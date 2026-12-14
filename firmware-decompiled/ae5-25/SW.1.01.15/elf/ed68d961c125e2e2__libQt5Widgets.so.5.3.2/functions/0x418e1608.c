// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x140、0x144，返回处理结果。
// 名称：FUN_418e1608
// 地址：0x418e1608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418e1608(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x140) + 0xc) == *(int *)(*(int *)(param_1 + 0x140) + 8)) {
    return *(int *)(*(int *)(param_1 + 0x144) + 0xc) != *(int *)(*(int *)(param_1 + 0x144) + 8);
  }
  return true;
}
