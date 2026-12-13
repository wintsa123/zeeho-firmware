// 功能：功能未能确认；函数体调用了 FUN_00133604。
// 名称：getXProject[abi:cxx11]
// 地址：0x133874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getXProject[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getXProject_abi_cxx11_(NetworkOTA *this)

{
  *(NetworkOTA **)this = this + 8;
  FUN_00133604(this,"");
  return this;
}
