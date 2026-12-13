// 功能：WifiManager：读取 SupplicantApAttr。
// 名称：getSupplicantApAttr
// 地址：0x1894c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::getSupplicantApAttr(std::__cxx11::string const&, std::__cxx11::string&) */

int __thiscall
network::WifiManager::getSupplicantApAttr(WifiManager *this,string *param_1,string *param_2)

{
  WMSItemCommon *this_00;
  char *__assertion;
  int iVar1;
  uint __line;
  int local_44;
  sp<accessory::ServiceItem> asStack_40 [4];
  int *local_3c;
  undefined1 auStack_38 [28];

  FUN_000167a4(auStack_38,"WifiManager","WifiManager","getSupplicantApAttr",0);
  this_00 = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this_00,0x1c);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_44,this_00);
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x18));
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
            (asStack_40,(sp<network::WMSItemCommon> *)&local_44);
  (**(code **)(**(int **)(this + 4) + 8))
            ((sp<accessory::ServiceReply> *)&local_3c,*(int **)(this + 4),asStack_40);
  if (local_3c == (int *)0x0) {
    __line = 0x222;
    __assertion = "(reply != NULL)";
  }
  else {
    iVar1 = (**(code **)(*local_3c + 0x10))();
    if (iVar1 == 2) {
      std::__cxx11::string::_M_assign(param_2);
      iVar1 = local_3c[1];
      android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_3c);
      android::sp<accessory::ServiceItem>::~sp(asStack_40);
      android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_44);
      FUN_00016888(auStack_38);
      return iVar1;
    }
    __line = 0x223;
    __assertion = "(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiManager.cpp",__line,
                "virtual int network::WifiManager::getSupplicantApAttr(const string&, std::string&)"
               );
}
