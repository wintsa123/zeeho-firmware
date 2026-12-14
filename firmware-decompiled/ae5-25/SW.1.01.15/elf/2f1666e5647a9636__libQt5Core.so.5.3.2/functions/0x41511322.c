// 功能：实现 toLatin1_helper：处理相关业务逻辑；调用 QString::toLatin1_helper、QByteArray::QByteArray、FUN_4150c460，返回处理结果。
// 名称：toLatin1_helper
// 地址：0x41511322
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toLatin1_helper(QChar const*, int) */

QString * __thiscall QString::toLatin1_helper(QString *this,QChar *param_1,int param_2)

{
  QByteArray::QByteArray((QByteArray *)this,param_2,0);
  FUN_4150c460(*(int *)(*(int *)this + 0xc) + *(int *)this,param_1,param_2);
  return this;
}
