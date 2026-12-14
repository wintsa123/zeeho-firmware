// 功能：实现 btSrv_isScoAudioOn：检查条件或比较数据并返回判断结果；调用 spbt::RG440_BlueTooth::btSrv_isScoAudioOn、__android_log_print、BTSrv_isScoAudioOn，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_isScoAudioOn
// 地址：0x1f8ec
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_isScoAudioOn(bool*) */

void __thiscall spbt::RG440_BlueTooth::btSrv_isScoAudioOn(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_isScoAudioOn",0x6f,param_1);
  BTSrv_isScoAudioOn(param_1);
  return;
}
