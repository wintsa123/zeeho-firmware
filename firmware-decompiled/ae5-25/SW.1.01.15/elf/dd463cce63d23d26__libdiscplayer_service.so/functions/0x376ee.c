// 功能：实现 DVDVR_Resume：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DVDVR_Resume，操作全局量 LAB_0002957c，返回处理结果。
// 名称：DVDVR_Resume
// 地址：0x376ee
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Resume(spdiscplayer::DVDMINUSVR_RESUME_INFO_t_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Resume(DiscPlayer *this,DVDMINUSVR_RESUME_INFO_t_ *param_1)

{
  (*(code *)&LAB_0002957c)(param_1);
  return;
}
