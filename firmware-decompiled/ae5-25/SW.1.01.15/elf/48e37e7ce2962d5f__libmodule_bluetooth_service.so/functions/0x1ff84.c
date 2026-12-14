// 功能：实现 btPhoneMgr_isPhonebookDownloading：检查条件或比较数据并返回判断结果；调用 spbt::RG440_BlueTooth::btPhoneMgr_isPhonebookDownloading、__android_log_print、BTPhoneMgr_isPhonebookDownloading，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btPhoneMgr_isPhonebookDownloading
// 地址：0x1ff84
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_isPhonebookDownloading(bool*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_isPhonebookDownloading(RG440_BlueTooth *this,bool *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_isPhonebookDownloading",0x165,
                      param_1);
  BTPhoneMgr_isPhonebookDownloading(param_1);
  return;
}
