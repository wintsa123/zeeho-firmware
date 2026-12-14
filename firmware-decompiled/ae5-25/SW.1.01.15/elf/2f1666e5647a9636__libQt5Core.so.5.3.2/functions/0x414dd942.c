// 功能：实现 reportFinished：处理相关业务逻辑；调用 QFutureInterfaceBase::reportFinished、FUN_414de02c、QWaitCondition::wakeAll、FUN_414de048、FUN_414dd620，根据条件分支处理，返回处理结果。
// 名称：reportFinished
// 地址：0x414dd942
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::reportFinished() */

void __thiscall QFutureInterfaceBase::reportFinished(QFutureInterfaceBase *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  FUN_414de02c(auStack_30,*(int *)(this + 4) + 8);
  uVar1 = *(uint *)(*(int *)(this + 4) + 0x20);
  if (-1 < (int)(uVar1 << 0x1d)) {
    *(uint *)(*(int *)(this + 4) + 0x20) = uVar1 & 0xfffffffa | 4;
    QWaitCondition::wakeAll();
    uVar2 = *(undefined4 *)(this + 4);
    FUN_414de048(auStack_2c,1,0xffffffff);
    FUN_414dd620(uVar2,auStack_2c);
    FUN_414de084(auStack_2c);
  }
  FUN_414dd1d8(auStack_30);
  return;
}
