// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419802fc、QGraphicsItem::isBlockedByModalPanel，根据条件分支处理，返回处理结果。
// 名称：FUN_41966f96
// 地址：0x41966f96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41966f96(undefined4 param_1,QGraphicsItem **param_2)

{
  byte bVar1;
  int iVar2;

  if (((int)((uint)(byte)param_2[1][0xa5] << 0x1d) < 0) ||
     (((char)param_2[1][0xa6] < '\0' && (iVar2 = FUN_419802fc(), iVar2 != 0)))) {
    bVar1 = QGraphicsItem::isBlockedByModalPanel(param_2);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}
