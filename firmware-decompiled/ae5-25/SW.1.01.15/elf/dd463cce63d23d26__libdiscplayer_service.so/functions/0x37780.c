// 功能：功能未能确认；可见对 __android_log_print、DI_IF_DiscResume 的调用。
// 名称：DI_DiscResume
// 地址：0x37780
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_DiscResume() */

undefined4 spdiscplayer::DiscPlayer::DI_DiscResume(void)

{
  undefined4 uVar1;
  int in_r0;

  if (*(int *)(in_r0 + 0x2c) == 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle",
                        "DI_DiscResume",0x237);
    return 0xffffffc4;
  }
  uVar1 = DI_IF_DiscResume();
  return uVar1;
}
