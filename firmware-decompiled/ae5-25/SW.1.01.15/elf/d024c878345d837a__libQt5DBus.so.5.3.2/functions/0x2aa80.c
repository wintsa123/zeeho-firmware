// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002aa80
// 地址：0x2aa80
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_0002aa80(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return *(int *)(*(int *)(param_1 + 0xc) + 4) != 0;
  }
  return true;
}
