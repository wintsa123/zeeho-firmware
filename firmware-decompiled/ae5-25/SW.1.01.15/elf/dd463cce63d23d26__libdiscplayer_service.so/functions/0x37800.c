// 功能：实现 DI_SetCPSInfo：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DI_SetCPSInfo、__android_log_print、DI_IF_SetCPSInfo，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DI_SetCPSInfo
// 地址：0x37800
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_SetCPSInfo() */

undefined4 spdiscplayer::DiscPlayer::DI_SetCPSInfo(void)

{
  undefined4 uVar1;
  int in_r0;

  if (*(int *)(in_r0 + 0x2c) == 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle",
                        "DI_SetCPSInfo",0x256);
    return 0xffffffc4;
  }
  uVar1 = DI_IF_SetCPSInfo();
  return uVar1;
}
