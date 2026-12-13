// 功能：功能未能确认；可见对 QMetaObject::methodOffset 的调用。
// 名称：FUN_4159d1bc
// 地址：0x4159d1bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159d1bc(QMetaObject *param_1)

{
  int iVar1;
  int iVar2;
  QMetaObject *local_c;

  local_c = param_1;
  iVar1 = FUN_4159cdca(&local_c);
  if (-1 < iVar1) {
    iVar2 = QMetaObject::methodOffset(local_c);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}
