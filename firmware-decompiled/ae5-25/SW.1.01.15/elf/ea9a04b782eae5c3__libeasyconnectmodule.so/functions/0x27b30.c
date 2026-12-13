// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x27b30
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> >::~vector()
    */

vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> * __thiscall
std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::~vector
          (vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *this)

{
  _Destroy_aux<false>::__destroy<ECSDKFrameWork::ECIconInfo*>
            (*(ECIconInfo **)this,*(ECIconInfo **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
