// 功能：功能未能确认；可见将 3 写入 iVar1 偏移 0x20 处的操作。
// 名称：reportStarted
// 地址：0x414dd870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::reportStarted() */

void __thiscall QFutureInterfaceBase::reportStarted(QFutureInterfaceBase *this)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  FUN_414de02c(auStack_30,*(int *)(this + 4) + 8);
  iVar1 = *(int *)(this + 4);
  if ((*(uint *)(iVar1 + 0x20) & 0xe) == 0) {
    *(undefined4 *)(iVar1 + 0x20) = 3;
    FUN_414de048(auStack_2c,0,0xffffffff);
    FUN_414dd620(iVar1,auStack_2c);
    FUN_414de084(auStack_2c);
  }
  FUN_414dd1d8(auStack_30);
  return;
}
