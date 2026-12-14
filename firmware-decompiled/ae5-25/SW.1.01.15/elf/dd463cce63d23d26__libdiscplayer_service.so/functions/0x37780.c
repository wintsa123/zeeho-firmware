// 功能：实现 DI_DiscResume：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DI_DiscResume、__android_log_print、DI_IF_DiscResume，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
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
