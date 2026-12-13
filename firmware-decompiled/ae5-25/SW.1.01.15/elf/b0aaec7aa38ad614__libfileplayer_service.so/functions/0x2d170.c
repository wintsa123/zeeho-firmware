// 功能：功能未能确认；可见函数指针操作。
// 名称：SetVideoSrcToDisplay
// 地址：0x2d170
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::SetVideoSrcToDisplay(spfileplayer::VideoSrc_e,
   spfileplayer::VideoSrc_e) */

void __thiscall
spfileplayer::FilePlayer::SetVideoSrcToDisplay
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_000230e8)(param_2,param_3);
  return;
}
