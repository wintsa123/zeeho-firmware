// 功能：实现 control：处理相关业务逻辑；调用 SpMediaStream::control，操作全局量 LAB_00018264，返回处理结果。
// 名称：control
// 地址：0x25930
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::control(audio_driver_command_e, unsigned char*, unsigned int) */

void __thiscall
SpMediaStream::control(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_00018264)(param_2,param_3,param_4);
  return;
}
