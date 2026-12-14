// 功能：实现 shutdown：中止执行流程或报告断言失败；调用 network::NetworkManager::shutdown、FUN_00014330、operator_new、NMSItemManagerCommon::NMSItemManagerCommon、android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>，使用字符串 "NetworkManager"，根据条件分支处理，返回处理结果。
// 名称：shutdown
// 地址：0x15084
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::shutdown() */

int __thiscall network::NetworkManager::shutdown(NetworkManager *this)

{
  NMSItemManagerCommon *this_00;
  int iVar1;
  int *piVar2;
  sp<accessory::ServiceItem> asStack_38 [4];
  int *local_34;
  undefined1 auStack_30 [28];

  FUN_00014330(auStack_30,"NetworkManager","NetworkManager","shutdown",0);
  this_00 = operator_new(0x58);
  NMSItemManagerCommon::NMSItemManagerCommon(this_00,2);
  android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>(asStack_38,this_00);
  piVar2 = *(int **)(this + 4);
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
        __assert_fail("(reply->type() == NMServiceReply::COMMON)","NetworkManager.cpp",0xbf,
                      "virtual int network::NetworkManager::shutdown()");
      }
      iVar1 = local_34[1];
    }
    android::sp<accessory::ServiceReply>::~sp((sp<accessory::ServiceReply> *)&local_34);
  }
  android::sp<accessory::ServiceItem>::~sp(asStack_38);
  FUN_00014414(auStack_30);
  return iVar1;
}
