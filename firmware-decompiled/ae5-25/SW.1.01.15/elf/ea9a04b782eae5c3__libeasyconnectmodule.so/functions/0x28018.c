// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x28018
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >::~vector() */

vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>> *
__thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::~vector(vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
          *this)

{
  ECOTAUpdateSoftware *this_00;
  ECOTAUpdateSoftware *pEVar1;

  pEVar1 = *(ECOTAUpdateSoftware **)(this + 4);
  for (this_00 = *(ECOTAUpdateSoftware **)this; pEVar1 != this_00; this_00 = this_00 + 0x108) {
    ECSDKFrameWork::ECOTAUpdateSoftware::~ECOTAUpdateSoftware(this_00);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
