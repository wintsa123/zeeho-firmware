// 功能：实现 DVD_ForceCMD：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DVD_ForceCMD、DVD_IF_Set_UOPForcePermittedFlag、DVD_IF_CMD、__android_log_print、id，使用字符串 "DiscPlayerServer"，根据条件分支处理，返回处理结果。
// 名称：DVD_ForceCMD
// 地址：0x37948
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_ForceCMD(spdiscplayer::_DVD_FORCE_CMD_t) */

undefined4
spdiscplayer::DiscPlayer::DVD_ForceCMD
          (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 3) {
    if (param_2 == 1) {
      uVar2 = 4;
    }
    else if (param_2 == 2) {
      uVar2 = 5;
    }
    else {
      uVar2 = 0;
    }
    iVar1 = DVD_IF_Set_UOPForcePermittedFlag(1,param_2,param_3,param_2,param_4);
    if (iVar1 == 0) {
      uVar2 = DVD_IF_CMD(uVar2,0,0);
      iVar1 = DVD_IF_Set_UOPForcePermittedFlag(0);
      if (iVar1 == 0) {
        return uVar2;
      }
      __android_log_print(6,"DiscPlayerServer","DVD_ForceCMD error! Set force permitted flag fail");
      return uVar2;
    }
    __android_log_print(6,"DiscPlayerServer","DVD_ForceCMD error! Set force permitted flag fail");
    DVD_IF_Set_UOPForcePermittedFlag(0);
  }
  else {
    __android_log_print(6,"DiscPlayerServer","DVD_ForceCMD error! invalid force command id (%d)");
  }
  return 0xffffffc4;
}
