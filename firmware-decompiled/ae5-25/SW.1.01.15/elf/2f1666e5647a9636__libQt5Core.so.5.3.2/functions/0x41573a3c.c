// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// 名称：FUN_41573a3c
// 地址：0x41573a3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41573a3c(undefined4 *param_1)

{
  uint *puVar1;
  QString *this;

  this = (QString *)*param_1;
  puVar1 = *(uint **)this;
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData(this,puVar1[1] + 1,false);
  }
  return *(int *)this + *(int *)(*(int *)this + 0xc) + param_1[1] * 2;
}
