// 功能：功能未能确认；可见对 Value::getOffsetStart、Value::getOffsetLimit 的调用。
// 名称：pushError
// 地址：0x6df30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::pushError(Json::Value const&, std::__cxx11::string const&) */

undefined4 Json::Reader::pushError(Value *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int iStack_30;
  undefined1 local_2c [16];
  undefined4 local_1c;

  iVar4 = *(int *)(param_1 + 0x6c);
  iVar3 = *(int *)(param_1 + 0x68);
  iVar1 = Value::getOffsetStart((Value *)param_2);
  if ((iVar4 - iVar3 < iVar1) ||
     (iVar1 = Value::getOffsetLimit((Value *)param_2), iVar4 - iVar3 < iVar1)) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x68);
    iVar1 = Value::getOffsetStart((Value *)param_2);
    iVar3 = *(int *)(param_1 + 0x68);
    local_38 = Value::getOffsetLimit((Value *)param_2);
    local_38 = local_38 + iVar3;
    iStack_30 = 0;
    local_2c[0] = 0;
    local_40 = 0xd;
    local_3c = iVar4 + iVar1;
    local_34 = local_2c;
    std::__cxx11::string::_M_assign((string *)&local_34);
    puVar5 = *(undefined4 **)(param_1 + 0x40);
    local_1c = 0;
    if (puVar5 == (undefined4 *)(*(int *)(param_1 + 0x48) + -0x28)) {
      std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
      _M_push_back_aux<Json::Reader::ErrorInfo_const&>
                ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
                 (param_1 + 0x28),(ErrorInfo *)&local_40);
    }
    else {
      iVar1 = 0;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[3] = puVar5 + 5;
        *puVar5 = local_40;
        puVar5[1] = local_3c;
        puVar5[2] = local_38;
        FUN_0006b118(puVar5 + 3,local_34,local_34 + iStack_30);
        puVar5[9] = local_1c;
        iVar1 = *(int *)(param_1 + 0x40);
      }
      *(int *)(param_1 + 0x40) = iVar1 + 0x28;
    }
    if (local_34 == local_2c) {
      uVar2 = 1;
    }
    else {
      operator_delete(local_34);
      uVar2 = 1;
    }
  }
  return uVar2;
}
