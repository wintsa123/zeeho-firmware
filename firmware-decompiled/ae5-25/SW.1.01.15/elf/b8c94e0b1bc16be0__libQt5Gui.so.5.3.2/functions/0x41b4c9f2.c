// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4c9f2
// 地址：0x41b4c9f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b4c9f2(int *param_1)

{
  if (*(int *)(*(int *)(*param_1 + 4) + 4) == 0) {
    return *(int *)(*param_1 + 8) == 0;
  }
  return false;
}
