// 功能：功能未能确认；可见对 Menu::GetInstance、Menu::slot_keyUp 的调用。
// 名称：slot_cycleTimeOut
// 地址：0x1246ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::slot_cycleTimeOut() */

void __thiscall CallInfo::slot_cycleTimeOut(CallInfo *this)

{
  Menu *pMVar1;

  if (this[0xd5] == (CallInfo)0x0) {
    pMVar1 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    Menu::slot_keyUp(pMVar1);
    return;
  }
  pMVar1 = (Menu *)Menu::GetInstance((QWidget *)0x0);
  Menu::slot_keyDo(pMVar1);
  return;
}
