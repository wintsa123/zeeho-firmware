// 功能：功能未能确认；可见函数指针操作。
// 名称：operator<<
// 地址：0x4194c6f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTableWidgetItem const&) */

QDataStream * operator<<(QDataStream *param_1,QTableWidgetItem *param_2)

{
  (**(code **)(*(int *)param_2 + 0x1c))(param_2,param_1);
  return param_1;
}
