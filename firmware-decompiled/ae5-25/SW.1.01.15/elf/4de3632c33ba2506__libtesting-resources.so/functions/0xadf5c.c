// 功能：功能未能确认；可见对 Message::Message、std::__cxx11::string::size 的调用。
// 名称：EscapeXml
// 地址：0xadf5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::EscapeXml(std::__cxx11::string const&, bool) */

XmlUnitTestResultPrinter * __thiscall
testing::internal::XmlUnitTestResultPrinter::EscapeXml
          (XmlUnitTestResultPrinter *this,string *param_1,bool param_2)

{
  bool bVar1;
  uint uVar2;
  uchar *puVar3;
  int iVar4;
  Message *pMVar5;
  uchar local_35;
  Message aMStack_34 [6];
  char local_2e [2];
  String aSStack_2c [24];
  uint local_14;

  Message::Message(aMStack_34);
  local_14 = 0;
  while (uVar2 = std::__cxx11::string::size(), local_14 < uVar2) {
    puVar3 = (uchar *)std::__cxx11::string::operator[]((uint)param_1);
    local_35 = *puVar3;
    switch(local_35) {
    case '\"':
      if (param_2) {
        Message::operator<<(aMStack_34,"&quot;");
      }
      else {
        local_2e[1] = 0x22;
        Message::operator<<(aMStack_34,local_2e + 1);
      }
      break;
    default:
      iVar4 = IsValidXmlCharacter(local_35);
      if (iVar4 != 0) {
        if ((param_2) && (iVar4 = IsNormalizableWhitespace(local_35), iVar4 != 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          pMVar5 = Message::operator<<(aMStack_34,"&#x");
          String::FormatByte_abi_cxx11_(aSStack_2c,local_35);
          pMVar5 = Message::operator<<(pMVar5,(string *)aSStack_2c);
          Message::operator<<(pMVar5,";");
          std::__cxx11::string::~string((string *)aSStack_2c);
        }
        else {
          Message::operator<<(aMStack_34,(char *)&local_35);
        }
      }
      break;
    case '&':
      Message::operator<<(aMStack_34,"&amp;");
      break;
    case '\'':
      if (param_2) {
        Message::operator<<(aMStack_34,"&apos;");
      }
      else {
        local_2e[0] = '\'';
        Message::operator<<(aMStack_34,local_2e);
      }
      break;
    case '<':
      Message::operator<<(aMStack_34,"&lt;");
      break;
    case '>':
      Message::operator<<(aMStack_34,"&gt;");
    }
    local_14 = local_14 + 1;
  }
  Message::GetString_abi_cxx11_();
  Message::~Message(aMStack_34);
  return this;
}
