// 功能：QMessageAuthenticationCode：添加 数据。
// 名称：addData
// 地址：0x41505400
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::addData(char const*, int) */

void __thiscall
QMessageAuthenticationCode::addData(QMessageAuthenticationCode *this,char *param_1,int param_2)

{
  FUN_4150530c(*(undefined4 *)this);
  QCryptographicHash::addData((QCryptographicHash *)(*(int *)this + 8),param_1,param_2);
  return;
}
