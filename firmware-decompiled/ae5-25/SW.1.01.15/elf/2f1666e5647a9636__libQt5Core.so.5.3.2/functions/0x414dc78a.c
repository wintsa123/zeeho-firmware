// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// 名称：qSetMessagePattern
// 地址：0x414dc78a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qSetMessagePattern(QString const&) */

void qSetMessagePattern(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *local_14 [2];

  local_14[0] = &DAT_4178d1cc;
  QMutex::lock();
  local_14[0] = (undefined *)((uint)local_14[0] | 1);
  iVar1 = FUN_414dc348();
  if (*(char *)(iVar1 + 8) == '\0') {
    uVar2 = FUN_414dc348();
    FUN_414dbbf0(uVar2,param_1);
  }
  FUN_414db108(local_14);
  return;
}
