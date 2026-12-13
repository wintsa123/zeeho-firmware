// 功能：功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。
// 名称：ExtensionSize
// 地址：0x1ea4c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ExtensionSize(int) const */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ExtensionSize(ExtensionSet *this,int param_1)

{
  LogMessage *pLVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [40];

  if (*(ExtensionSet **)(this + 8) == (ExtensionSet *)0x0) {
    return 0;
  }
  pEVar2 = *(ExtensionSet **)(this + 8);
  pEVar4 = this + 4;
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
  if ((this + 4 == pEVar4) || (param_1 < *(int *)(pEVar4 + 0x10))) {
    return 0;
  }
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)pEVar4[0x20] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    return *(undefined4 *)(*(int *)(pEVar4 + 0x18) + 4);
  default:
    LogMessage::LogMessage(aLStack_2c,3,"google/protobuf/extension_set.cc",0x586);
    pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
    LogFinisher::operator=(aLStack_30,pLVar1);
    LogMessage::~LogMessage(aLStack_2c);
    return 0;
  }
}
