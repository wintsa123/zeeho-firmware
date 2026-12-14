// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41900e64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41900eca
// 地址：0x41900eca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41900eca(int param_1)

{
  bool bVar1;

  bVar1 = *(int *)(param_1 + 0x120) != 0;
  if (bVar1) {
    FUN_41900e64();
  }
  return bVar1;
}
