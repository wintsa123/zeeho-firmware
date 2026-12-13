// 功能：OTAManager：移除 OTAResultFile。
// 名称：removeOTAResultFile
// 地址：0x135b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::removeOTAResultFile(CarbitECSDK::OTAManager::OTAResult const&) */

void __thiscall CarbitECSDK::OTAManager::removeOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  ecLog(1,1,"DEBUG","[OTAManager]removeOTAResultFile: md5FilePath=%s, packageFilePath=%s",
        *(undefined4 *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 200));
  remove(*(char **)(param_1 + 200));
  remove(*(char **)(param_1 + 0xe0));
  remove(*(char **)(param_1 + 0xf8));
  return;
}
