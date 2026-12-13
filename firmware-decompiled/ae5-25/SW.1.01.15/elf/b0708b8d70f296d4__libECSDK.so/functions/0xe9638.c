// 功能：通过过程链接表转发对 CarbitECSDK::NetworkOTA::downloadOTAFile 的调用。
// 名称：downloadOTAFile
// 地址：0xe9638
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::NetworkOTA::downloadOTAFile
          (NetworkOTA *this,string *param_1,string *param_2,OTAResult *param_3)

{
  downloadOTAFile(this,param_1,param_2,param_3);
  return;
}
