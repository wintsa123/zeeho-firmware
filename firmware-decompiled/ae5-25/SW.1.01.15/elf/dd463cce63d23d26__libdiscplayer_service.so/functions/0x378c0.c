// 功能：功能未能确认；可见对 __android_log_print、DI_IF_ChangeServoSpeed 的调用。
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
