// 功能：实现 togglePaused：处理相关业务逻辑；调用 QFutureInterfaceBase::togglePaused、FUN_414de02c、FUN_414de048、FUN_414dd620、QWaitCondition::wakeAll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：togglePaused
// 地址：0x414dd7ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::togglePaused() */

void __thiscall QFutureInterfaceBase::togglePaused(QFutureInterfaceBase *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [32];

  FUN_414de02c(auStack_38,*(int *)(this + 4) + 8);
  iVar2 = *(int *)(this + 4);
  uVar1 = *(uint *)(iVar2 + 0x20);
  if ((uVar1 & 0x10) == 0) {
    *(uint *)(iVar2 + 0x20) = uVar1 | 0x10;
    FUN_414de048(auStack_34,3,0xffffffff);
    FUN_414dd620(iVar2,auStack_34);
  }
  else {
    *(uint *)(iVar2 + 0x20) = uVar1 & 0xffffffef;
    QWaitCondition::wakeAll();
    uVar3 = *(undefined4 *)(this + 4);
    FUN_414de048(auStack_34,4,0xffffffff);
    FUN_414dd620(uVar3,auStack_34);
  }
  FUN_414de084(auStack_34);
  FUN_414dd1d8(auStack_38);
  return;
}
