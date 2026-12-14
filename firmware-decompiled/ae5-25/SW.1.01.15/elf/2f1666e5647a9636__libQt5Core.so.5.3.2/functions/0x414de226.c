// 功能：实现 togglePaused：处理相关业务逻辑；调用 QFutureWatcherBase::togglePaused、FUN_414de02c、FUN_414de048、FUN_414dd620、QWaitCondition::wakeAll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：togglePaused
// 地址：0x414de226
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::togglePaused() */

void __thiscall QFutureWatcherBase::togglePaused(QFutureWatcherBase *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [32];

  iVar1 = (**(code **)(*(int *)this + 0x34))();
  FUN_414de02c(auStack_38,*(int *)(iVar1 + 4) + 8);
  iVar3 = *(int *)(iVar1 + 4);
  uVar2 = *(uint *)(iVar3 + 0x20);
  if ((uVar2 & 0x10) == 0) {
    *(uint *)(iVar3 + 0x20) = uVar2 | 0x10;
    FUN_414de048(auStack_34,3,0xffffffff);
    FUN_414dd620(iVar3,auStack_34);
  }
  else {
    *(uint *)(iVar3 + 0x20) = uVar2 & 0xffffffef;
    QWaitCondition::wakeAll();
    uVar4 = *(undefined4 *)(iVar1 + 4);
    FUN_414de048(auStack_34,4,0xffffffff);
    FUN_414dd620(uVar4,auStack_34);
  }
  FUN_414de084(auStack_34);
  FUN_414dd1d8(auStack_38);
  return;
}
