// 功能：CallInfo::slot_cycleTimeOut：循环定时超时槽，按 this[0xd5] 标志模拟按键：为 0 调用 Menu::slot_keyUp，否则调用 Menu::slot_keyDo。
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
