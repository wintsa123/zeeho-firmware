// 功能：WifiManager：启动 P2pListen。
// 名称：startP2pListen
// 地址：0x19088
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::startP2pListen(std::__cxx11::string const&, int) */

int __thiscall network::WifiManager::startP2pListen(WifiManager *this,string *param_1,int param_2)

{
  WMSItemCommon *this_00;
  int iVar1;
  int *piVar2;
  int local_44;
  sp<accessory::ServiceItem> asStack_40 [4];
  int *local_3c;
  undefined1 auStack_38 [28];

  FUN_000167a4(auStack_38,"WifiManager","WifiManager","startP2pListen",0);
  this_00 = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this_00,0x16);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_44,this_00);
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x18));
  *(int *)(local_44 + 8) = param_2;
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
                      0x2b9,
                      "virtual int network::WifiManager::startP2pListen(const string&, int32_t)");
      }
      iVar1 = local_3c[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_3c);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_40);
  android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_44);
  FUN_00016888(auStack_38);
  return iVar1;
}
