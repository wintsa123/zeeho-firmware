// 功能：功能未能确认；可见对 QObject::setProperty 的调用。
// 名称：FUN_415c7e7e
// 地址：0x415c7e7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c7e7e(int param_1)

{
  QObject *this;

  this = (QObject *)FUN_414d7c6a();
  QObject::setProperty
            (this,(char *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + *(int *)(param_1 + 8)),
             (QVariant *)(param_1 + 0x10));
  return;
}
