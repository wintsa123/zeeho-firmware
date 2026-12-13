// 功能：功能未能确认；可见对 GetDiStructure、__android_log_print 的调用。
// 名称：VCD_Get_PowerOffResumeInfo
// 地址：0x38294
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::VCD_Get_PowerOffResumeInfo(spdiscplayer::_VCD_PowerOffResume_Info*) */

undefined4 __thiscall
spdiscplayer::DiscPlayer::VCD_Get_PowerOffResumeInfo
          (DiscPlayer *this,_VCD_PowerOffResume_Info *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = GetDiStructure(this);
  if (iVar1 == 0) {
    __android_log_print(6,"DiscPlayerServer","VCD_Get_PowerOffResumeInfo error, no DI structure");
    uVar2 = 0xffffffc4;
  }
  else {
    uVar2 = VCD_IF_Get_PowerOffResumeInfo(param_1);
    *(undefined4 *)(param_1 + 0x218) = **(undefined4 **)(iVar1 + 0x54);
  }
  return uVar2;
}
