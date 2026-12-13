// 功能：FilePlayer：查找 CallbackObjId。
// 名称：findCallbackObjId
// 地址：0x2dcbc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::findCallbackObjId(spfileplayer::FPCallbackType) */

undefined4
spfileplayer::FilePlayer::findCallbackObjId(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_2;
  iVar1 = std::
          _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
          ::find((_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
                  *)(param_1 + 0x78),(FPCallbackType *)&local_c);
  if (iVar1 == param_1 + 0x7c) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Cannot found the object ID corresponding to type: %d\n",
                        "findCallbackObjId",0x79,local_c,param_3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
