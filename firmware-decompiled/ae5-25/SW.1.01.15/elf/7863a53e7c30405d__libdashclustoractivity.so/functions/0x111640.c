// 功能：ConfigWord：读取 UnlockStatus。
// 名称：getUnlockStatus
// 地址：0x111640
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::getUnlockStatus() */

uint __thiscall ConfigWord::getUnlockStatus(ConfigWord *this)

{
  ConfigWord *this_00;
  int iVar1;
  uint uVar2;

  if (configWord == (ConfigWord *)0x0) {
    this_00 = operator_new(0x20);
    ConfigWord(this_00,(QObject *)0x0);
    configWord = this_00;
  }
  if (configWord[10] == (ConfigWord)0x1b) {
    MCUCOMModule::GetInstance();
    iVar1 = MCUCOMModule::mcucom_get_PowerONandOFFStatus();
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 1;
    }
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_sysState();
    uVar2 = ((uint)this >> 8 & 7) >> 2;
  }
  return uVar2;
}
