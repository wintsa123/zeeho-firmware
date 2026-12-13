// 功能：功能未能确认；函数体调用了 FUN_414de02c、FUN_414de048。
// 名称：pause
// 地址：0x414de202
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x414dd7a4) */
/* QFutureWatcherBase::pause() */

void __thiscall QFutureWatcherBase::pause(QFutureWatcherBase *this)

{
  int iVar1;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [28];

  iVar1 = (**(code **)(*(int *)this + 0x34))();
  FUN_414de02c(auStack_38,*(int *)(iVar1 + 4) + 8);
  iVar1 = *(int *)(iVar1 + 4);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x10;
  FUN_414de048(auStack_34,3,0xffffffff);
  FUN_414dd620(iVar1,auStack_34);
  FUN_414de084(auStack_34);
  FUN_414dd1d8(auStack_38);
  return;
}
