// 功能：ICustomDataResponseImpl：添加 Response。
// 名称：addResponse
// 地址：0x6af88
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::addResponse(unsigned int,
   ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*) */

undefined4 __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::addResponse
          (ICustomDataResponseImpl *this,uint param_1,ICustomDataResponse *param_2)

{
  int iVar1;
  undefined4 uVar2;
  pair_conflict apStack_28 [4];
  char local_24;
  uint local_20;
  ICustomDataResponse *pIStack_1c;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_20 = param_1;
  pIStack_1c = param_2;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
  ::
  _M_emplace_unique<std::pair<unsigned_int,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>
            (apStack_28);
  uVar2 = 0;
  if (local_24 == '\0') {
    ecLog(0x10,4,"ERROR","[ICustomDataResponseImpl]:addResponse reqSeq:%u exsit!!!",param_1);
    uVar2 = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
