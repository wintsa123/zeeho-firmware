// 功能：NetworkManager：读取 NetDeviceInfo。
// 名称：getNetDeviceInfo
// 地址：0x156c4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::getNetDeviceInfo(int, std::__cxx11::string&, std::__cxx11::string&) */

int __thiscall
network::NetworkManager::getNetDeviceInfo
          (NetworkManager *this,int param_1,string *param_2,string *param_3)

{
  bool bVar1;
  NMSItemManagerCommon *this_00;
  int iVar2;
  int *piVar3;
  int local_4c;
  sp<accessory::ServiceItem> asStack_48 [4];
  int *local_44;
  undefined1 auStack_40 [28];

  FUN_00014330(auStack_40,"NetworkManager","NetworkManager","getNetDeviceInfo",0);
  this_00 = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this_00,7);
  android::sp<network::NMSItemManagerCommon>::sp
            ((sp<network::NMSItemManagerCommon> *)&local_4c,this_00);
  *(int *)(local_4c + 8) = param_1;
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>
            (asStack_48,(sp<network::NMSItemManagerCommon> *)&local_4c);
  piVar3 = *(int **)(this + 4);
  if (piVar3 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    (**(code **)(*piVar3 + 8))((sp<accessory::ServiceReply> *)&local_44,piVar3,asStack_48);
    if (local_44 == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (**(code **)(*local_44 + 0x10))();
      if (iVar2 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0x116,
                      "virtual int network::NetworkManager::getNetDeviceInfo(int, std::string&, std::string&)"
                     );
      }
      bVar1 = std::operator!=((string *)(local_44 + 6),".");
      if (bVar1) {
        std::__cxx11::string::_M_assign(param_2);
      }
      bVar1 = std::operator!=((string *)(local_44 + 0xc),".");
      if (bVar1) {
        std::__cxx11::string::_M_assign(param_3);
      }
      iVar2 = local_44[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_44);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_48);
  android::sp<network::NMSItemManagerCommon>::~sp((sp<network::NMSItemManagerCommon> *)&local_4c);
  FUN_00014414(auStack_40);
  return iVar2;
}
