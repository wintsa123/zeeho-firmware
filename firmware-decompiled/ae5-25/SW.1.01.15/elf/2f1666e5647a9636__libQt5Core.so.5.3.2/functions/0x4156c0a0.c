// 功能：功能未能确认；可见对 QObjectPrivate 的调用。
// 名称：FUN_4156c0a0
// 地址：0x4156c0a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4156c0a0(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined **)param_1 = &DAT_417873e8;
  FUN_414d7bdc(param_1 + 0x58);
  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 == 0) {
    FUN_4156b638(*(undefined4 *)(param_1 + 0x54));
  }
  FUN_414d7bdc(param_1 + 0x4c);
  FUN_414d7bdc(param_1 + 0x48);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
