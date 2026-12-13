// 功能：构造 ECOTAUpdateSoftware 对象。
// 名称：ECOTAUpdateSoftware
// 地址：0x27e3c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(ECSDKFrameWork::ECOTAUpdateSoftware
   const&) */

ECOTAUpdateSoftware * __thiscall
ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware
          (ECOTAUpdateSoftware *this,ECOTAUpdateSoftware *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = uVar1;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  std::__cxx11::string::string((string *)(this + 0x3c),(string *)(param_1 + 0x3c));
  std::__cxx11::string::string((string *)(this + 0x54),(string *)(param_1 + 0x54));
  std::__cxx11::string::string((string *)(this + 0x6c),(string *)(param_1 + 0x6c));
  std::__cxx11::string::string((string *)(this + 0x84),(string *)(param_1 + 0x84));
  std::__cxx11::string::string((string *)(this + 0x9c),(string *)(param_1 + 0x9c));
  this[0xb4] = param_1[0xb4];
  std::__cxx11::string::string((string *)(this + 0xb8),(string *)(param_1 + 0xb8));
  std::__cxx11::string::string((string *)(this + 0xd0),(string *)(param_1 + 0xd0));
  std::__cxx11::string::string((string *)(this + 0xe8),(string *)(param_1 + 0xe8));
  this[0x100] = param_1[0x100];
  return this;
}
