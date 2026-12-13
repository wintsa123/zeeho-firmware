// 功能：NetworkManager：禁用 NetDevice。
// 名称：disableNetDevice
// 地址：0x153ac
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::disableNetDevice(std::__cxx11::string const&) */

int network::NetworkManager::disableNetDevice(string *param_1)

{
  NMSItemManagerCommon *this;
  int iVar1;
  int *piVar2;
  int local_3c;
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_00014330(auStack_30,"NetworkManager","NetworkManager","disableNetDevice",0);
  this = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this,5);
  android::sp<network::NMSItemManagerCommon>::sp
            ((sp<network::NMSItemManagerCommon> *)&local_3c,this);
  std::__cxx11::string::_M_assign((string *)(local_3c + 0x18));
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>
            (asStack_38,(sp<network::NMSItemManagerCommon> *)&local_3c);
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
      if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0xeb,
                      "virtual int network::NetworkManager::disableNetDevice(const string&)");
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  android::sp<network::NMSItemManagerCommon>::~sp((sp<network::NMSItemManagerCommon> *)&local_3c);
  FUN_00014414(auStack_30);
  return iVar1;
}
