// 功能：实现 pushError：输出日志或调试信息；调用 Json::OurReader::pushError、Value::getOffsetStart、Value::getOffsetLimit、std::__cxx11::string::_M_assign、_M_push_back_aux<Json::OurReader::ErrorInfo_const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pushError
// 地址：0x176a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::pushError(Json::Value const&, std::__cxx11::string const&) */

undefined4 __thiscall Json::OurReader::pushError(OurReader *this,Value *param_1,string *param_2)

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

  iVar4 = *(int *)(this + 0x6c);
  iVar3 = *(int *)(this + 0x68);
  iVar1 = Value::getOffsetStart(param_1);
  if ((iVar4 - iVar3 < iVar1) || (iVar1 = Value::getOffsetLimit(param_1), iVar4 - iVar3 < iVar1)) {
    uVar2 = 0;
  }
  else {
    iVar4 = *(int *)(this + 0x68);
    iVar1 = Value::getOffsetStart(param_1);
    iVar3 = *(int *)(this + 0x6c);
    local_38 = Value::getOffsetLimit(param_1);
    local_38 = local_38 + iVar3;
    iStack_30 = 0;
    local_2c[0] = 0;
    local_40 = 0x10;
    local_3c = iVar4 + iVar1;
    local_34 = local_2c;
    std::__cxx11::string::_M_assign((string *)&local_34,param_2);
    puVar5 = *(undefined4 **)(this + 0x40);
    local_1c = 0;
    if (puVar5 == (undefined4 *)(*(int *)(this + 0x48) + -0x28)) {
      std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
      _M_push_back_aux<Json::OurReader::ErrorInfo_const&>
                ((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *)
                 (this + 0x28),(ErrorInfo *)&local_40);
    }
    else {
      iVar1 = 0;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[3] = puVar5 + 5;
        *puVar5 = local_40;
        puVar5[1] = local_3c;
        puVar5[2] = local_38;
        FUN_001722a0(puVar5 + 3,local_34,local_34 + iStack_30);
        puVar5[9] = local_1c;
        iVar1 = *(int *)(this + 0x40);
      }
      *(int *)(this + 0x40) = iVar1 + 0x28;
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
