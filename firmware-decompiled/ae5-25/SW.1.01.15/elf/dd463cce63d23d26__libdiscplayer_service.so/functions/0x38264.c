// 功能：功能未能确认；可见对 GetDiStructure、__android_log_print 的调用。
// 名称：VCD_DiscInsert
// 地址：0x38264
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_DiscInsert() */

undefined4 __thiscall spdiscplayer::DiscPlayer::VCD_DiscInsert(DiscPlayer *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = GetDiStructure(this);
  if (iVar2 == 0) {
    __android_log_print(6,"DiscPlayerServer","CDDA_DiscInsert error, no DI structure");
    return 0xffffffc4;
  }
  uVar1 = VCD_IF_DiscInsert(*(int *)(iVar2 + 0x58) + 0x10);
  return uVar1;
}
