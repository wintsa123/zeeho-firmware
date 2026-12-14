// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::currentTime、VectorSignedToFloat，读写参数对象字段，返回处理结果。
// 名称：FUN_418986cc
// 地址：0x418986cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418986cc(int param_1)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  uVar1 = QAbstractAnimation::currentTime();
  dVar2 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  return (int)(longlong)(dVar2 / (1000.0 / dVar3));
}
