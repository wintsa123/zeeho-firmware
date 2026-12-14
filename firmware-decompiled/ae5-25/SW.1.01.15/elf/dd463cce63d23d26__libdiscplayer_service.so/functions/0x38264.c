// 功能：实现 VCD_DiscInsert：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::VCD_DiscInsert、GetDiStructure、__android_log_print、VCD_IF_DiscInsert，使用字符串 "DiscPlayerServer"，根据条件分支处理，返回处理结果。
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
