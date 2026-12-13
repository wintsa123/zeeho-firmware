// 功能：NetworkManager：读取 LocalIpv6Addr。
// 名称：getLocalIpv6Addr
// 地址：0x1593c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::getLocalIpv6Addr(std::__cxx11::string const&, std::__cxx11::string&) */

int __thiscall
network::NetworkManager::getLocalIpv6Addr(NetworkManager *this,string *param_1,string *param_2)

{
  bool bVar1;
  NMSItemManagerCommon *this_00;
  int iVar2;
  int *piVar3;
  int local_44;
  sp<accessory::ServiceItem> asStack_40 [4];
  int *local_3c;
  undefined1 auStack_38 [24];

  FUN_00014330(auStack_38,"NetworkManager","NetworkManager","getLocalIpv6Addr",0);
  this_00 = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this_00,10);
  android::sp<network::NMSItemManagerCommon>::sp
            ((sp<network::NMSItemManagerCommon> *)&local_44,this_00);
  std::__cxx11::string::_M_assign((string *)(local_44 + 0x18));
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>
            (asStack_40,(sp<network::NMSItemManagerCommon> *)&local_44);
  piVar3 = *(int **)(this + 4);
  if (piVar3 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    (**(code **)(*piVar3 + 8))((sp<accessory::ServiceReply> *)&local_3c,piVar3,asStack_40);
    if (local_3c == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (**(code **)(*local_3c + 0x10))();
      if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0x162,
                      "virtual int network::NetworkManager::getLocalIpv6Addr(const string&, std::string&)"
                     );
      }
      bVar1 = std::operator!=((string *)(local_3c + 6),".");
      if (bVar1) {
        std::__cxx11::string::_M_assign(param_2);
      }
      iVar2 = local_3c[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_3c);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_40);
  android::sp<network::NMSItemManagerCommon>::~sp((sp<network::NMSItemManagerCommon> *)&local_44);
  FUN_00014414(auStack_38);
  return iVar2;
}
