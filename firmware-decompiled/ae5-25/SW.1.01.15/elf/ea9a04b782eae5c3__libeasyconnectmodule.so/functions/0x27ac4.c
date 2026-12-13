// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x27ac4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo> >::~vector()
    */

vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> * __thiscall
std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::~vector
          (vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  for (iVar1 = *(int *)this; iVar2 != iVar1; iVar1 = iVar1 + 0x34) {
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
