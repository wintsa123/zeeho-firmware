// 功能：功能未能确认；可见对 GetDiStructure、__android_log_print 的调用。
// 名称：VCD_PowerOffResume
// 地址：0x382cc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_PowerOffResume(spdiscplayer::_VCD_PowerOffResume_Info*) */

undefined4 __thiscall
spdiscplayer::DiscPlayer::VCD_PowerOffResume(DiscPlayer *this,_VCD_PowerOffResume_Info *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetDiStructure(this);
  if (iVar1 == 0) {
    __android_log_print(6,"DiscPlayerServer","VCD_PowerOffResume error, no DI structure");
    uVar2 = 0xffffffc4;
  }
  else {
    if (*(int *)(param_1 + 0x218) == **(int **)(iVar1 + 0x54)) {
      uVar2 = VCD_IF_PowerOffResume(*(int *)(iVar1 + 0x58) + 0x10,param_1);
      return uVar2;
    }
    __android_log_print(3,"DiscPlayerServer","VCD_PowerOffResume warning, media id not match");
    uVar2 = 0xffffffc6;
  }
  return uVar2;
}
