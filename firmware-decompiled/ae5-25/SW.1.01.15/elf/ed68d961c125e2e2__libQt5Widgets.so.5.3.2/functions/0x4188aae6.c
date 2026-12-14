// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::isEmpty，读写参数对象字段。
// 名称：FUN_4188aae6
// 地址：0x4188aae6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188aae6(int param_1,QRegion *param_2)

{
  byte bVar1;

  QRegion::operator=((QRegion *)(param_1 + 0x20),param_2);
  bVar1 = QRegion::isEmpty();
  *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xfd | ((bVar1 ^ 1) & 1) << 1;
  return;
}
