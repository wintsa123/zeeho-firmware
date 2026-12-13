// 功能：WifiManager：设置 WifiApConfig。
// 名称：setWifiApConfig
// 地址：0x167fc
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManager::setWifiApConfig(network::SoftapConfig const&) */

int __thiscall network::WifiManager::setWifiApConfig(WifiManager *this,SoftapConfig *param_1)

{
  WMSItemConfig *this_00;
  char *__assertion;
  int iVar1;
  uint __line;
  WMSItemConfig *local_38;
  int *local_34;
  undefined1 auStack_30 [28];

  FUN_00015b90(auStack_30,"WifiManager","WifiManager","setWifiApConfig",0);
  this_00 = operator_new(0xd4);
  WMSItemConfig::WMSItemConfig(this_00,1,param_1);
  local_38 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  (**(code **)(**(int **)(this + 4) + 8))
            ((sp<accessory::ServiceReply> *)&local_34,*(int **)(this + 4),
             (sp<accessory::ServiceItem> *)&local_38);
  if (local_34 == (int *)0x0) {
    __line = 0xaa;
    __assertion = "(reply != NULL)";
  }
  else {
    iVar1 = (**(code **)(*local_34 + 0x10))();
    if (iVar1 == 2) {
      iVar1 = local_34[1];
      android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
      android::sp<accessory::ServiceItem>::~sp((sp<accessory::ServiceItem> *)&local_38);
      FUN_00015c74(auStack_30);
      return iVar1;
    }
    __line = 0xab;
    __assertion = "(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiManager.cpp",__line,
                "virtual int network::WifiManager::setWifiApConfig(const network::SoftapConfig&)");
}
