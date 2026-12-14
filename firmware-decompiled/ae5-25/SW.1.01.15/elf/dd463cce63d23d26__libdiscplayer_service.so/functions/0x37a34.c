// 功能：实现 DVDVR_Initialize：初始化、分配或创建对象并建立所需关联；调用 spdiscplayer::DiscPlayer::DVDVR_Initialize、DVDVR_IF_Initialize，操作全局量 UNK_0003871d，根据条件分支处理，返回处理结果。
// 名称：DVDVR_Initialize
// 地址：0x37a34
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DVDVR_Initialize(spdiscplayer::DVDMINUSVR_Customize_InitInfo_t_*) */

void __thiscall
spdiscplayer::DiscPlayer::DVDVR_Initialize
          (DiscPlayer *this,DVDMINUSVR_Customize_InitInfo_t_ *param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)0x0;
  if (this[0x4e1] != (DiscPlayer)0x0) {
    puVar1 = &UNK_0003871d;
  }
  DVDVR_IF_Initialize(param_1,puVar1);
  return;
}
