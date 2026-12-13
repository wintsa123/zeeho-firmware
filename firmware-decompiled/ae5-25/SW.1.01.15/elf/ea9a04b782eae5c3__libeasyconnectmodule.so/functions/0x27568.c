// 功能：构造 ECAudioRecoder 对象。
// 名称：ECAudioRecoder
// 地址：0x27568
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioRecoder::ECAudioRecoder(easyconnect_service::ECIntegration*) */

void __thiscall ECAudioRecoder::ECAudioRecoder(ECAudioRecoder *this,ECIntegration *param_1)

{
  *(undefined ***)this = &PTR__ECAudioRecoder_0004884c;
  *(ECIntegration **)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this[0x24] = (ECAudioRecoder)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 8) = 0;
  return;
}
