// 功能：功能未能确认。
// 名称：GetServerMsg
// 地址：0x2cf7c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::GetServerMsg(int*) */

undefined4 __thiscall spfileplayer::FilePlayer::GetServerMsg(FilePlayer *this,int *param_1)

{
  *param_1 = SIT_FPS_SERVER_ALIVE;
  return 0;
}
