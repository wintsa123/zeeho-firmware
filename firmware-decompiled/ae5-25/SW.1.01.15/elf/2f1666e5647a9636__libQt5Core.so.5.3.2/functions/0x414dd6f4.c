// 功能：功能未能确认；可见对 QWaitCondition::wakeAll 的调用。
// 名称：cancel
// 地址：0x414dd6f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::cancel() */

void __thiscall QFutureInterfaceBase::cancel(QFutureInterfaceBase *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  FUN_414de02c(auStack_30,*(int *)(this + 4) + 8);
  uVar1 = *(uint *)(*(int *)(this + 4) + 0x20);
  if (-1 < (int)(uVar1 << 0x1c)) {
    *(uint *)(*(int *)(this + 4) + 0x20) = uVar1 & 0xffffffe7 | 8;
    QWaitCondition::wakeAll();
    QWaitCondition::wakeAll();
    uVar2 = *(undefined4 *)(this + 4);
    FUN_414de048(auStack_2c,2,0xffffffff);
    FUN_414dd620(uVar2,auStack_2c);
    FUN_414de084(auStack_2c);
  }
  FUN_414dd1d8(auStack_30);
  return;
}
