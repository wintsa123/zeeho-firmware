// 功能：DiscPlayer：注册 DPCallback。
// 名称：registerDPCallback
// 地址：0x38838
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::registerDPCallback(int, spdiscplayer::DPCallbackType) */

undefined4 __thiscall
spdiscplayer::DiscPlayer::registerDPCallback(DiscPlayer *this,undefined4 param_2,undefined4 param_3)

{
  pair_conflict apStack_18 [8];

  switch(param_3) {
  case 0:
    DI_IF_RegisterCallback(0x3850d);
    PrepareDI();
    this[0x4dd] = (DiscPlayer)0x1;
    break;
  case 1:
    this[0x4de] = (DiscPlayer)0x1;
    break;
  case 2:
    this[0x4df] = (DiscPlayer)0x1;
    break;
  case 3:
    this[0x4e0] = (DiscPlayer)0x1;
    break;
  case 4:
    this[0x4e1] = (DiscPlayer)0x1;
    break;
  case 5:
    DVD_IF_RegisterCCCallback(&LAB_0003848c_1);
    (**(code **)(*DAT_0005251c + 0x28))(DAT_0005251c,0);
    break;
  default:
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Unknown callback type: %d\n",
                        "registerDPCallback",0xb8,param_3);
    return 0xffffffc4;
  }
  std::
  _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
  ::_M_emplace_unique<std::pair<spdiscplayer::DPCallbackType,int>>(apStack_18);
  return 0;
}
