// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x29468
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<ECSDKFrameWork::ECVideoView, std::allocator<ECSDKFrameWork::ECVideoView>
   >::~_Vector_base() */

_Vector_base<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> * __thiscall
std::_Vector_base<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::
~_Vector_base(_Vector_base<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>
              *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
