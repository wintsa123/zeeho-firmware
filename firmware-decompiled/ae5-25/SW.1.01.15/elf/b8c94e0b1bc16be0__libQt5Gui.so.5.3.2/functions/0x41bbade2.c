// 功能：功能未能确认；可见函数指针操作。
// 名称：operator>>
// 地址：0x41bbade2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QStandardItem&) */

QDataStream * operator>>(QDataStream *param_1,QStandardItem *param_2)

{
  (**(code **)(*(int *)param_2 + 0x18))(param_2,param_1);
  return param_1;
}
