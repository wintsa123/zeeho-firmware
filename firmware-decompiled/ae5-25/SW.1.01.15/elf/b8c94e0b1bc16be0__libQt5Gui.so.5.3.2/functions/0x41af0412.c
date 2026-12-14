// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLocal8Bit_helper，读写参数对象字段，返回处理结果。
// 名称：FUN_41af0412
// 地址：0x41af0412
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QChar * FUN_41af0412(QChar *param_1,int *param_2)

{
  QString::toLocal8Bit_helper(param_1,*(int *)(*param_2 + 0xc) + *param_2);
  return param_1;
}
