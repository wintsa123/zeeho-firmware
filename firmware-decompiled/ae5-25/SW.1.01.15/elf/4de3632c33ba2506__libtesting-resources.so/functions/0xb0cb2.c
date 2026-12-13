// 功能：功能未能确认；可见对 Message::Message、std::__cxx11::string::size 的调用。
// 名称：EscapeJson
// 地址：0xb0cb2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::JsonUnitTestResultPrinter::EscapeJson(std::__cxx11::string const&) */

JsonUnitTestResultPrinter * __thiscall
testing::internal::JsonUnitTestResultPrinter::EscapeJson
          (JsonUnitTestResultPrinter *this,string *param_1)

{
  uint uVar1;
  byte *pbVar2;
  Message *pMVar3;
  byte local_35;
  Message aMStack_34 [7];
  char local_2d;
  String aSStack_2c [24];
  uint local_14;

  Message::Message(aMStack_34);
  local_14 = 0;
  do {
    uVar1 = std::__cxx11::string::size();
    if (uVar1 <= local_14) {
      Message::GetString_abi_cxx11_();
      Message::~Message(aMStack_34);
      return this;
    }
    pbVar2 = (byte *)std::__cxx11::string::operator[]((uint)param_1);
    local_35 = *pbVar2;
    if (local_35 < 0x30) {
      if (local_35 < 8) goto switchD_000b0d0e_caseD_b;
      switch(local_35) {
      case 8:
        Message::operator<<(aMStack_34,"\\b");
        break;
      case 9:
        Message::operator<<(aMStack_34,"\\t");
        break;
      case 10:
        Message::operator<<(aMStack_34,"\\n");
        break;
      default:
        goto switchD_000b0d0e_caseD_b;
      case 0xc:
        Message::operator<<(aMStack_34,"\\f");
        break;
      case 0xd:
        Message::operator<<(aMStack_34,"\\r");
        break;
      case 0x22:
      case 0x2f:
        goto switchD_000b0d0e_caseD_22;
      }
    }
    else {
      if (local_35 == 0x5c) {
switchD_000b0d0e_caseD_22:
        local_2d = '\\';
        pMVar3 = Message::operator<<(aMStack_34,&local_2d);
        Message::operator<<(pMVar3,(char *)&local_35);
        goto LAB_000b0e82;
      }
switchD_000b0d0e_caseD_b:
      if (local_35 < 0x20) {
        pMVar3 = Message::operator<<(aMStack_34,"\\u00");
        String::FormatByte_abi_cxx11_(aSStack_2c,local_35);
        Message::operator<<(pMVar3,(string *)aSStack_2c);
        std::__cxx11::string::~string((string *)aSStack_2c);
      }
      else {
        Message::operator<<(aMStack_34,(char *)&local_35);
      }
    }
LAB_000b0e82:
    local_14 = local_14 + 1;
  } while( true );
}
