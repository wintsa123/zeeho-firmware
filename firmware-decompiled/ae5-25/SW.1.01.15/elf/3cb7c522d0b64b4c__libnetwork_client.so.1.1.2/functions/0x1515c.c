// 功能：功能未能确认；可见对 NMSItemManagerCommon::NMSItemManagerCommon、__assert_fail 的调用。
// 名称：getVersion[abi:cxx11]
// 地址：0x1515c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::getVersion[abi:cxx11]() */

void network::NetworkManager::getVersion_abi_cxx11_(void)

{
  string *in_r0;
  NMSItemManagerCommon *this;
  int iVar1;
  int in_r1;
  int *piVar2;
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [24];

  FUN_00014330(auStack_30,"NetworkManager","NetworkManager","getVersion",0);
  this = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this,3);
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>(asStack_38,this);
  piVar2 = *(int **)(in_r1 + 4);
  if (piVar2 == (int *)0x0) {
    FUN_000142ea();
  }
  else {
    (**(code **)(*piVar2 + 8))((sp<accessory::ServiceReply> *)&local_34,piVar2,asStack_38);
    if (local_34 == (int *)0x0) {
      FUN_000142ea();
    }
    else {
      iVar1 = (**(code **)(*local_34 + 0x10))();
      if (iVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0x91,
                      "virtual const string network::NetworkManager::getVersion()");
      }
      std::__cxx11::string::string(in_r0,(string *)(local_34 + 6));
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  FUN_00014414(auStack_30);
  return;
}
