// 功能：QFutureWatcherBase：设置 Paused。
// 名称：setPaused
// 地址：0x414de1ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::setPaused(bool) */

void __thiscall QFutureWatcherBase::setPaused(QFutureWatcherBase *this,bool param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [32];

  iVar1 = (**(code **)(*(int *)this + 0x34))();
  FUN_414de02c(auStack_38,*(int *)(iVar1 + 4) + 8);
  iVar2 = *(int *)(iVar1 + 4);
  if (param_1) {
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x10;
    FUN_414de048(auStack_34,3,0xffffffff);
    FUN_414dd620(iVar2,auStack_34);
  }
  else {
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) & 0xffffffef;
    QWaitCondition::wakeAll();
    uVar3 = *(undefined4 *)(iVar1 + 4);
    FUN_414de048(auStack_34,4,0xffffffff);
    FUN_414dd620(uVar3,auStack_34);
  }
  FUN_414de084(auStack_34);
  FUN_414dd1d8(auStack_38);
  return;
}
