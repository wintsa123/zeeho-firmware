// 功能：功能未能确认；可见对 spdiscplayer::IDiscPlayer::IDiscPlayer、android::BBinder::BBinder 的调用。
// 名称：FUN_000128e0
// 地址：0x128e0
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

IDiscPlayer * FUN_000128e0(IDiscPlayer *param_1)

{
  spdiscplayer::IDiscPlayer::IDiscPlayer(param_1);
  android::BBinder::BBinder((BBinder *)(param_1 + 4));
  *(undefined4 *)param_1 = 0x23ab8;
  *(undefined4 *)(param_1 + 0x10) = 0x23e70;
  *(undefined4 *)(param_1 + 4) = 0x23e10;
  return param_1;
}
