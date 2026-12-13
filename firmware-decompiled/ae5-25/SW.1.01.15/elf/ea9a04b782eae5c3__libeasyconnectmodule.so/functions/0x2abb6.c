// 功能：析构 MainAudioTransferProgramCbk 对象。
// 名称：~MainAudioTransferProgramCbk
// 地址：0x2abb6
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::MainAudioTransferProgramCbk::~MainAudioTransferProgramCbk() */

MainAudioTransferProgramCbk * __thiscall
EasyConnectModuleImpl::MainAudioTransferProgramCbk::~MainAudioTransferProgramCbk
          (MainAudioTransferProgramCbk *this)

{
  operator_delete(this);
  return this;
}
