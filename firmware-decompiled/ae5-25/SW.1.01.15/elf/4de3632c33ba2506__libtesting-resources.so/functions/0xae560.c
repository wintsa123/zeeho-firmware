// 功能：功能未能确认；可见对 strstr、std::ostream::write 的调用。
// 名称：OutputXmlCDataSection
// 地址：0xae560
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::OutputXmlCDataSection(std::ostream*, char const*) */

void testing::internal::XmlUnitTestResultPrinter::OutputXmlCDataSection
               (ostream *param_1,char *param_2)

{
  char *pcVar1;
  char *local_c;

  std::operator<<(param_1,"<![CDATA[");
  local_c = param_2;
  while( true ) {
    pcVar1 = strstr(local_c,"]]>");
    if (pcVar1 == (char *)0x0) break;
    std::ostream::write((char *)param_1,(int)local_c);
    std::operator<<(param_1,"]]>]]&gt;<![CDATA[");
    local_c = pcVar1 + 3;
  }
  std::operator<<(param_1,local_c);
  std::operator<<(param_1,"]]>");
  return;
}
