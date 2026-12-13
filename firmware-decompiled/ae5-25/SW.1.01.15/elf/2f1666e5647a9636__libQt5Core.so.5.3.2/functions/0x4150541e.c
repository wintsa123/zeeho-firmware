// 功能：QMessageAuthenticationCode：添加 数据。
// 名称：addData
// 地址：0x4150541e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::addData(QByteArray const&) */

void __thiscall
QMessageAuthenticationCode::addData(QMessageAuthenticationCode *this,QByteArray *param_1)

{
  FUN_4150530c(*(undefined4 *)this);
  QCryptographicHash::addData((QCryptographicHash *)(*(int *)this + 8),param_1);
  return;
}
