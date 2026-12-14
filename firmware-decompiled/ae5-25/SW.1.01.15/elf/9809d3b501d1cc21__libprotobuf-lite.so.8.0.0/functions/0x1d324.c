// 功能：实现 MutableRawRepeatedField：处理相关业务逻辑；调用 google::protobuf::internal::ExtensionSet::MutableRawRepeatedField、LogMessage::LogMessage、end、LogMessage::~LogMessage，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_0001d386，根据条件分支处理。
// 名称：MutableRawRepeatedField
// 地址：0x1d324
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MutableRawRepeatedField(int) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::MutableRawRepeatedField(ExtensionSet *this,int param_1)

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
    pEVar2 = pEVar5;
    pEVar3 = *(ExtensionSet **)(this + 8);
    do {
      if (*(int *)(pEVar3 + 0x10) < param_1) {
        pEVar4 = *(ExtensionSet **)(pEVar3 + 0xc);
      }
      else {
        pEVar4 = *(ExtensionSet **)(pEVar3 + 8);
        pEVar2 = pEVar3;
      }
      pEVar3 = pEVar4;
    } while (pEVar4 != (ExtensionSet *)0x0);
    if ((pEVar5 != pEVar2) && (*(int *)(pEVar2 + 0x10) <= param_1)) goto LAB_0001d386;
  }
  LogMessage::LogMessage(aLStack_34,3,"google/protobuf/extension_set.cc",0x137);
  pLVar1 = (LogMessage *)
           LogMessage::operator<<(aLStack_34,"CHECK failed: iter != extensions_.end(): ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,"no extension numbered ");
  pLVar1 = (LogMessage *)LogMessage::operator<<(pLVar1,param_1);
  LogFinisher::operator=(aLStack_38,pLVar1);
  LogMessage::~LogMessage(aLStack_34);
  pEVar2 = pEVar5;
LAB_0001d386:
  return *(undefined4 *)(pEVar2 + 0x18);
}
