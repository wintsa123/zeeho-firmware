// 功能：实现 FILE_Debug：输出日志或调试信息；调用 spfileplayer::FilePlayer::FILE_Debug、__android_log_print，使用字符串 "FilePlayerServer"，并访问全局量 DAT_0002f679，返回处理结果。
// 名称：FILE_Debug
// 地址：0x2cfd4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::FILE_Debug(unsigned int, spfileplayer::PE_FILE_DBG_CMD_e) */

undefined4 __thiscall
spfileplayer::FilePlayer::FILE_Debug(undefined4 param_1_00,undefined4 param_1,undefined4 param_3)

{
  __android_log_print(5,"FilePlayerServer",&DAT_0002f679,"FILE_Debug",800,param_1,param_3);
  return 0;
}
