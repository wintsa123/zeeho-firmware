// 功能：功能未能确认；函数体调用了 FUN_00133604。
// 名称：getXUserid[abi:cxx11]
// 地址：0x133858
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getXUserid[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getXUserid_abi_cxx11_(NetworkOTA *this)

{
  *(NetworkOTA **)this = this + 8;
  FUN_00133604(this,"");
  return this;
}
