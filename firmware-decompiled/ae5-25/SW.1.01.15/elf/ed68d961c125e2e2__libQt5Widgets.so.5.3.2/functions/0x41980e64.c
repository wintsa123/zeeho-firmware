// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::sizePolicy、QSizePolicy::controlType，读写参数对象字段。
// 名称：FUN_41980e64
// 地址：0x41980e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980e64(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  local_c = QGraphicsLayoutItem::sizePolicy(*(QGraphicsLayoutItem **)(param_1 + 0x20));
  QSizePolicy::controlType((QSizePolicy *)&local_c);
  return;
}
