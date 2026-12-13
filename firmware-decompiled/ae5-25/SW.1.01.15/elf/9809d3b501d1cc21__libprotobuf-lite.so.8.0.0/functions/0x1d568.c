// 功能：功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。
// 名称：MutableRepeatedString[abi:cxx11]
// 地址：0x1d568
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MutableRepeatedString[abi:cxx11](int, int) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::MutableRepeatedString_abi_cxx11_
          (ExtensionSet *this,int param_1,int param_2)

{
  LogMessage *pLVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  ExtensionSet *pEVar5;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  pEVar5 = this + 4;
  if (*(ExtensionSet **)(this + 8) != (ExtensionSet *)0x0) {
    pEVar2 = *(ExtensionSet **)(this + 8);
    pEVar4 = pEVar5;
    do {
      if (*(int *)(pEVar2 + 0x10) < param_1) {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 0xc);
      }
      else {
        pEVar3 = *(ExtensionSet **)(pEVar2 + 8);
        pEVar4 = pEVar2;
      }
      pEVar2 = pEVar3;
    } while (pEVar3 != (ExtensionSet *)0x0);
    if ((pEVar5 != pEVar4) && (*(int *)(pEVar4 + 0x10) <= param_1)) goto LAB_0001d5c4;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",0x19d);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pEVar4 = pEVar5;
LAB_0001d5c4:
  return *(undefined4 *)(**(int **)(pEVar4 + 0x18) + param_2 * 4);
}
