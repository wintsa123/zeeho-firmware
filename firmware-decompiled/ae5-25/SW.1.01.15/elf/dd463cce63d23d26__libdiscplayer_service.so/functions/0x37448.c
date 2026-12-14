// 功能：实现 DVD_SetTouchCoordinate：设置、写入或发送数据；调用 spdiscplayer::DiscPlayer::DVD_SetTouchCoordinate，操作全局量 LAB_0002942c，返回处理结果。
// 名称：DVD_SetTouchCoordinate
// 地址：0x37448
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVD_SetTouchCoordinate(spdiscplayer::_DVD_PanelCoordinate_t) */

void spdiscplayer::DiscPlayer::DVD_SetTouchCoordinate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_0002942c)(param_2,param_3);
  return;
}
