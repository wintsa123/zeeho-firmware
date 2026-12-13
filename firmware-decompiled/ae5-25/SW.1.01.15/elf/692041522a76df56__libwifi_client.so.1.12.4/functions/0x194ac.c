// 功能：WifiManager：读取 P2pGoInfo。
// 名称：getP2pGoInfo
// 地址：0x194ac
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::getP2pGoInfo(std::__cxx11::string const&, std::__cxx11::string&,
   std::__cxx11::string&) */

int __thiscall
network::WifiManager::getP2pGoInfo
          (WifiManager *this,string *param_1,string *param_2,string *param_3)

{
  WMSItemCommon *this_00;
  int iVar1;
  int *piVar2;
  int local_44;
  sp<accessory::ServiceItem> asStack_40 [4];
  int *local_3c;
  undefined1 auStack_38 [24];

  FUN_000167a4(auStack_38,"WifiManager","WifiManager","getP2pGoInfo",0);
  this_00 = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this_00,0x1a);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_44,this_00);
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x18));
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
            (asStack_40,(sp<network::WMSItemCommon> *)&local_44);
  piVar2 = *(int **)(this + 4);
  if (piVar2 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    (**(code **)(*piVar2 + 8))((sp<accessory::ServiceReply> *)&local_3c,piVar2,asStack_40);
    if (local_3c == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(*local_3c + 0x10))();
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)","WifiManager.cpp",
                      0x30f,
                      "virtual int network::WifiManager::getP2pGoInfo(const string&, std::string&, std::string&)"
                     );
      }
      std::__cxx11::string::_M_assign(param_2);
      std::__cxx11::string::_M_assign(param_3);
      iVar1 = local_3c[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_3c);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_40);
  android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_44);
  FUN_00016888(auStack_38);
  return iVar1;
}
