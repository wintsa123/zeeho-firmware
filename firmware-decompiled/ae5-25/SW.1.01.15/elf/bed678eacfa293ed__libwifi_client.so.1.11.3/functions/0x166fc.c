// 功能：实现 getVersion[abi:cxx11]：中止执行流程或报告断言失败；调用 network::WifiManager::getVersion_abi_cxx11_、FUN_00015b90、operator_new、WMSItemCommon::WMSItemCommon、android::RefBase::incStrong，使用字符串 "WifiManager"，根据条件分支处理，返回处理结果。
// 名称：getVersion[abi:cxx11]
// 地址：0x166fc
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManager::getVersion[abi:cxx11]() */

void network::WifiManager::getVersion_abi_cxx11_(void)

{
  string *in_r0;
  WMSItemCommon *this;
  char *__assertion;
  int iVar1;
  int in_r1;
  uint __line;
  WMSItemCommon *local_38;
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_00015b90(auStack_30,"WifiManager","WifiManager","getVersion",0);
  this = operator_new(0x88);
  WMSItemCommon::WMSItemCommon(this,1);
  local_38 = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  (**(code **)(**(int **)(in_r1 + 4) + 8))
            ((sp<accessory::ServiceReply> *)&local_34,*(int **)(in_r1 + 4),
             (sp<accessory::ServiceItem> *)&local_38);
  if (local_34 == (int *)0x0) {
    __line = 0x85;
    __assertion = "(reply != NULL)";
  }
  else {
    iVar1 = (**(code **)(*local_34 + 0x10))();
    if (iVar1 == 2) {
      std::__cxx11::string::string(in_r0,(string *)(local_34 + 6));
      android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
      android::sp<accessory::ServiceItem>::~sp((sp<accessory::ServiceItem> *)&local_38);
      FUN_00015c74(auStack_30);
      return;
    }
    __line = 0x86;
    __assertion = "(reply->type() == WMServiceReply::WIFI_REPLY_TYPE_COMMON)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"WifiManager.cpp",__line,
                "virtual const string network::WifiManager::getVersion()");
}
