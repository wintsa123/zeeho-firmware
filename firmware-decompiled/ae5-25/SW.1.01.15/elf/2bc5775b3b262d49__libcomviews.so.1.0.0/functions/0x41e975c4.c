// 功能：BaseControl：设置 BackupPixmap。
// 名称：setBackupPixmap
// 地址：0x41e975c4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::setBackupPixmap(QSharedPointer<QPixmap>, QString) */

void __thiscall
BaseControl::setBackupPixmap(BaseControl *this,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_41e93360)(*(int *)(this + 8) + 0x24,param_3,param_2);
  return;
}
