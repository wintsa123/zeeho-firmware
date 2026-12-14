// 功能：实现 seek：处理相关业务逻辑；调用 playback::PePlayer::seek、LogPrint、PE_GetState、PE_FILE_SetPlaybackMode、memcpy，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，并访问全局量 LAB_00015d44，根据条件分支处理。
// 名称：seek
// 地址：0x15c88
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::seek(long long) */

undefined4 playback::PePlayer::seek(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int in_r2;
  int in_r3;
  undefined4 uVar3;
  undefined4 local_24;

  piVar2 = (int *)param_1;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","seek",0x21a,"+++\n");
  local_24 = 1;
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","seek",0x21e,"pos : %lld\n");
  if (*(int *)piVar2[5] - 1U < 0xfffffffd || *(int *)piVar2[5] == -2) {
    iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2);
    *(char *)((int)piVar2 + 0x4f) = (char)iVar1;
    if (iVar1 != 0) {
      if (piVar2[3] - 4U < 2) {
        PE_GetState(*(undefined4 *)piVar2[5],&local_24);
        PE_FILE_SetPlaybackMode(*(undefined4 *)piVar2[5],0x1f);
        if ((int)(uint)(in_r2 == 0) <= in_r3) {
          memcpy((void *)piVar2[0x15],piVar2 + 0x19,0x1080);
          PE_FILE_SetResumeSaveAnchor(*(undefined4 *)piVar2[5],piVar2[0x16],0x1080);
        }
        uVar3 = __aeabi_ldivmod();
        iVar1 = PE_Goto(*(undefined4 *)piVar2[5],uVar3);
        if (iVar1 == -0x12) {
          uVar3 = 0xffffffff;
          LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","seek",0x231,"goto fail\n");
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","seek",0x23b,"support wrong\n");
        piVar2 = (int *)piVar2[4];
        uVar3 = 0xfffffffd;
        if (piVar2 != (int *)0x0) {
          uVar3 = 0xfffffffd;
          (**(code **)(*piVar2 + 0x1c))(piVar2,0x905);
        }
      }
      goto LAB_00015d44;
    }
  }
  uVar3 = 0xfffffffc;
LAB_00015d44:
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","seek",0x242,"---\n");
  return uVar3;
}
