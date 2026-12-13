// 功能：QFileSelectorPrivate：添加 Statics。
// 名称：addStatics
// 地址：0x41574568
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelectorPrivate::addStatics(QStringList const&) */

void QFileSelectorPrivate::addStatics(QStringList *param_1)

{
  int iVar1;
  undefined *local_14 [2];

  local_14[0] = &DAT_4178d6b8;
  QMutex::lock();
  local_14[0] = (undefined *)((uint)local_14[0] | 1);
  iVar1 = FUN_415741c2();
  FUN_41574a72(iVar1 + 4,param_1);
  FUN_41574248(local_14);
  return;
}
