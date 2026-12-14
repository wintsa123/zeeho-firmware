// 功能：实现 DI_ChangeServoSpeed：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DI_ChangeServoSpeed、__android_log_print、DI_IF_ChangeServoSpeed，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DI_ChangeServoSpeed
// 地址：0x378c0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_ChangeServoSpeed(spdiscplayer::DIMON_ServoSpeed_e) */

undefined4
spdiscplayer::DiscPlayer::DI_ChangeServoSpeed(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x2c) == 0) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle",
                        "DI_ChangeServoSpeed",0x27f,param_2,param_3);
    return 0xffffffc4;
  }
  uVar1 = DI_IF_ChangeServoSpeed();
  return uVar1;
}
