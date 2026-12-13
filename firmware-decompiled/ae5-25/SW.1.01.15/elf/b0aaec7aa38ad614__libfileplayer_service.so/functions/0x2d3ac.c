// 功能：功能未能确认；可见函数指针操作。
// 名称：Get_Playback_Size_Info
// 地址：0x2d3ac
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Get_Playback_Size_Info(unsigned int, unsigned long long*, unsigned long
   long*) */

void __thiscall
spfileplayer::FilePlayer::Get_Playback_Size_Info
          (FilePlayer *this,uint param_1,ulonglong *param_2,ulonglong *param_3)

{
  (*(code *)&LAB_000236b0)(param_1,param_2,param_3);
  return;
}
