// 功能：实现 DI_DiscStop：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::DI_DiscStop、__android_log_print、DI_IF_DiscStop，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DI_DiscStop
// 地址：0x37880
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_DiscStop() */

undefined4 spdiscplayer::DiscPlayer::DI_DiscStop(void)

{
  undefined4 uVar1;
  int in_r0;

  if (*(int *)(in_r0 + 0x2c) == 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle","DI_DiscStop"
                        ,0x26c);
    return 0xffffffc4;
  }
  uVar1 = DI_IF_DiscStop();
  return uVar1;
}
