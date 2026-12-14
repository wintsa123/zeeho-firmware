// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41bb6260
// 地址：0x41bb6260
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bb6260(void)

{
  double in_d0;
  double dVar1;

  dVar1 = in_d0 - 1.0;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  if (in_d0 < 0.0) {
    in_d0 = -in_d0;
  }
  if (1.0 <= in_d0) {
    in_d0 = 1.0;
  }
  return dVar1 * 1000000000000.0 <= in_d0;
}
