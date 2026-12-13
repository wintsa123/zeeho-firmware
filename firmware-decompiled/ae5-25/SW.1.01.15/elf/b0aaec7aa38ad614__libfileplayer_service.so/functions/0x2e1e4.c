// 功能：FilePlayer：注销 FPCallback。
// 名称：unregisterFPCallback
// 地址：0x2e1e4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::unregisterFPCallback(int, spfileplayer::FPCallbackType) */

undefined4 __thiscall
spfileplayer::FilePlayer::unregisterFPCallback(FilePlayer *this,undefined4 param_2,int param_3)

{
  FilePlayer *pFVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = param_3;
  pFVar1 = (FilePlayer *)
           std::
           _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
           ::find((_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
                   *)(this + 0x78),(FPCallbackType *)&local_14);
  if (this + 0x7c == pFVar1) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] FATAL!! Cannot find object ID corresponding to type: %d\n",
                        "unregisterFPCallback",0xad,local_14,param_3);
  }
  if (local_14 - 1U < 6) {
    std::
    _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
    ::erase((_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
             *)(this + 0x78),(FPCallbackType *)&local_14);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s:%d] Unknown callback type: %d\n",
                        "unregisterFPCallback",0xc5,local_14,param_3);
    uVar2 = 0xffffffba;
  }
  return uVar2;
}
