// 功能：DiscPlayer：查找 CallbackObjId。
// 名称：findCallbackObjId
// 地址：0x38444
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::findCallbackObjId(spdiscplayer::DPCallbackType) */

undefined4
spdiscplayer::DiscPlayer::findCallbackObjId(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_2;
  iVar1 = std::
          _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
          ::find((_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
                  *)(param_1 + 0x14),(DPCallbackType *)&local_c);
  if (iVar1 == param_1 + 0x18) {
    __android_log_print(6,"DiscPlayerServer",
                        "[%s:%d] Cannot found the object ID corresponding to type: %d\n",
                        "findCallbackObjId",0x91,local_c,param_3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
