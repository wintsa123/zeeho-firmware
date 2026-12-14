// 功能：实现 resume：处理相关业务逻辑；调用 block、QFutureWatcherBase::resume、FUN_414de02c、QWaitCondition::wakeAll、FUN_414de048，返回处理结果。
// 名称：resume
// 地址：0x414de214
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x414dd788) */
/* QFutureWatcherBase::resume() */

void __thiscall QFutureWatcherBase::resume(QFutureWatcherBase *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [28];

  iVar1 = (**(code **)(*(int *)this + 0x34))();
  FUN_414de02c(auStack_38,*(int *)(iVar1 + 4) + 8);
  *(uint *)(*(int *)(iVar1 + 4) + 0x20) = *(uint *)(*(int *)(iVar1 + 4) + 0x20) & 0xffffffef;
  QWaitCondition::wakeAll();
  uVar2 = *(undefined4 *)(iVar1 + 4);
  FUN_414de048(auStack_34,4,0xffffffff);
  FUN_414dd620(uVar2,auStack_34);
  FUN_414de084(auStack_34);
  FUN_414dd1d8(auStack_38);
  return;
}
