// 功能：析构 ICustomDataResponseImpl 对象。
// 名称：~ICustomDataResponseImpl
// 地址：0x6af50
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::~ICustomDataResponseImpl() */

ICustomDataResponseImpl * __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::~ICustomDataResponseImpl(ICustomDataResponseImpl *this)

{
  *(undefined ***)this = &PTR__ICustomDataResponseImpl_000a2888;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>,std::_Select1st<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,ECSDKFrameWork::ECCustomProtocol::ICustomDataResponse*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  return this;
}
