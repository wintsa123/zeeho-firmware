// 功能：功能未能确认；函数体调用了 FUN_00133604。
// 名称：getBatchCheckUpdateAPI[abi:cxx11]
// 地址：0x1339a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getBatchCheckUpdateAPI[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getBatchCheckUpdateAPI_abi_cxx11_(NetworkOTA *this)

{
  *(NetworkOTA **)this = this + 8;
  FUN_00133604(this,"/api/pkg/batchCheckUpdate","");
  return this;
}
