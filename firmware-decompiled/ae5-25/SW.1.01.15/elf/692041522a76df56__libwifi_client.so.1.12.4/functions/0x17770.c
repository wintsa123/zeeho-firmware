// 功能：WifiManager：设置 SupplicantApConfig。
// 名称：setSupplicantApConfig
// 地址：0x17770
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::setSupplicantApConfig(network::SupplicantApConfig) */

int __thiscall
network::WifiManager::setSupplicantApConfig(WifiManager *this,SupplicantApConfig *param_2)

{
  WMSItemConfig *pWVar1;
  char *__assertion;
  int iVar2;
  uint __line;
  WMSItemConfig *local_94;
  undefined1 auStack_90 [24];
  int *local_78 [24];

  FUN_000167a4(auStack_90,"WifiManager","WifiManager","setSupplicantApConfig",0);
  SupplicantApConfig::SupplicantApConfig((SupplicantApConfig *)local_78,param_2);
  pWVar1 = operator_new(0x134);
  WMSItemConfig::WMSItemConfig(pWVar1,2,(SupplicantApConfig *)local_78);
  local_94 = pWVar1;
  android::RefBase::incStrong(pWVar1 + *(int *)(*(int *)pWVar1 + -0xc));
  SupplicantApConfig::~SupplicantApConfig((SupplicantApConfig *)local_78);
  (**(code **)(**(int **)(this + 4) + 8))
            ((SupplicantApConfig *)local_78,*(int **)(this + 4),
             (sp<accessory::ServiceItem> *)&local_94);
  if (local_78[0] == (int *)0x0) {
    __line = 0x202;
    __assertion = "(reply != NULL)";
  }
  else {
    iVar2 = (**(code **)(*local_78[0] + 0x10))();
    if (iVar2 == 2) {
      iVar2 = local_78[0][1];
      android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)local_78);
      android::sp<accessory::ServiceItem>::~sp((sp<accessory::ServiceItem> *)&local_94);
      FUN_00016888(auStack_90);
      return iVar2;
    }
    __line = 0x203;
    __assertion = "(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiManager.cpp",__line,
                "virtual int network::WifiManager::setSupplicantApConfig(network::SupplicantApConfig)"
               );
}
