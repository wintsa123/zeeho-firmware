// 功能：析构 ECOTAConfig 对象。
// 名称：~ECOTAConfig
// 地址：0x2855c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECOTAConfig::~ECOTAConfig() */

ECOTAConfig * __thiscall ECSDKFrameWork::ECOTAConfig::~ECOTAConfig(ECOTAConfig *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x34);
  for (iVar1 = *(int *)(this + 0x30); iVar2 != iVar1; iVar1 = iVar1 + 0x1c) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
