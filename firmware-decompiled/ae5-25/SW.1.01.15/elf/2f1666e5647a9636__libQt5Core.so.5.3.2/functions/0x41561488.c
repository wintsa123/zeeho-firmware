// 功能：QResource：设置 FileName。
// 名称：setFileName
// 地址：0x41561488
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::setFileName(QString const&) */

void __thiscall QResource::setFileName(QResource *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_415613d0(iVar1);
  QString::operator=((QString *)(iVar1 + 4),param_1);
  return;
}
