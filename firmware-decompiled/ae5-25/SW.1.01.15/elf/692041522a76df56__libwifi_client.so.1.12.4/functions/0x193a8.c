// 功能：实现 p2pDisconnect：中止执行流程或报告断言失败；调用 network::WifiManager::p2pDisconnect、FUN_000167a4、operator_new、WMSItemCommon::WMSItemCommon、sp，使用字符串 "WifiManager"，根据条件分支处理，读写参数对象字段。
// 名称：p2pDisconnect
// 地址：0x193a8
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::p2pDisconnect(std::__cxx11::string const&) */

int network::WifiManager::p2pDisconnect(string *param_1)

{
  WMSItemCommon *this;
  int iVar1;
  int *piVar2;
  int local_3c;
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_000167a4(auStack_30,"WifiManager","WifiManager","p2pDisconnect",0);
  this = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this,0x19);
  android::sp<network::WMSItemCommon>::sp((sp<network::WMSItemCommon> *)&local_3c,this);
  std::__cxx11::string::_M_assign((string *)(local_3c + 0x18));
  android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
            (asStack_38,(sp<network::WMSItemCommon> *)&local_3c);
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    (**(code **)(*piVar2 + 8))((sp<accessory::ServiceReply> *)&local_34,piVar2,asStack_38);
    if (local_34 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(*local_34 + 0x10))();
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)","WifiManager.cpp",
                      0x2f9,"virtual int network::WifiManager::p2pDisconnect(const string&)");
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  android::sp<network::WMSItemCommon>::~sp((sp<network::WMSItemCommon> *)&local_3c);
  FUN_00016888(auStack_30);
  return iVar1;
}
