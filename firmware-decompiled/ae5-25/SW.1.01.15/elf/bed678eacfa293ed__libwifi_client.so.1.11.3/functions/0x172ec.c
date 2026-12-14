// 功能：实现 staConnect：中止执行流程或报告断言失败；调用 network::WifiManager::staConnect、FUN_00015b90、operator_new、WMSItemCommon::WMSItemCommon、sp，使用字符串 "WifiManager"，根据条件分支处理，读写参数对象字段。
// 名称：staConnect
// 地址：0x172ec
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManager::staConnect(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

int network::WifiManager::staConnect
              (string *param_1,string *param_2,string *param_3,string *param_4)

{
  WMSItemCommon *this;
  char *__assertion;
  int iVar1;
  uint __line;
  int local_44;
  sp<accessory::ServiceItem> asStack_40 [4];
  int *local_3c;
  undefined1 auStack_38 [24];

  FUN_00015b90(auStack_38,"WifiManager","WifiManager","staConnect",0);
  this = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this,0xb);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_44,this);
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x18));
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x34));
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x4c));
  std::__cxx11::string::_M_assign((string *)(local_44 + 100));
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
            (asStack_40,(sp<network::WMSItemCommon> *)&local_44);
  (**(code **)(**(int **)(param_1 + 4) + 8))
            ((sp<accessory::ServiceReply> *)&local_3c,*(int **)(param_1 + 4),asStack_40);
  if (local_3c == (int *)0x0) {
    __line = 0x137;
    __assertion = "(reply != NULL)";
  }
  else {
    iVar1 = (**(code **)(*local_3c + 0x10))();
    if (iVar1 == 2) {
      iVar1 = local_3c[1];
      android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_3c);
      android::sp<accessory::ServiceItem>::~sp(asStack_40);
      android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_44);
      FUN_00015c74(auStack_38);
      return iVar1;
    }
    __line = 0x138;
    __assertion = "(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiManager.cpp",__line,
                "virtual int network::WifiManager::staConnect(const string&, const string&, const string&, const string&)"
               );
}
