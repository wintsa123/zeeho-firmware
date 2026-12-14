// 功能：实现 DVDVR_Get_AudioStreamAttribute：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::DVDVR_Get_AudioStreamAttribute，操作全局量 LAB_000299b8，返回处理结果。
// 名称：DVDVR_Get_AudioStreamAttribute
// 地址：0x37694
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Get_AudioStreamAttribute(unsigned int,
   spdiscplayer::_MinusVR_Audio_Atr_t*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Get_AudioStreamAttribute
          (DiscPlayer *this,uint param_1,_MinusVR_Audio_Atr_t *param_2)

{
  (*(code *)&LAB_000299b8)(param_1,param_2);
  return;
}
