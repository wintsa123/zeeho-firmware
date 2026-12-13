// 功能：功能未能确认；可见对 CData、XMLDocument::ProcessEntities 的调用。
// 名称：ParseDeep
// 地址：0x3876e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLText::ParseDeep(char*, Aws::External::tinyxml2::StrPair*, int*) */

char * __thiscall
Aws::External::tinyxml2::XMLText::ParseDeep
          (XMLText *this,char *param_1,StrPair *param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  uint local_c;

  iVar1 = CData(this);
  if (iVar1 == 0) {
    iVar1 = XMLDocument::ProcessEntities(*(XMLDocument **)(this + 4));
    if (iVar1 == 0) {
      local_c = 2;
    }
    else {
      local_c = 3;
    }
    iVar1 = XMLDocument::WhitespaceMode(*(XMLDocument **)(this + 4));
    if (iVar1 == 1) {
      local_c = local_c | 4;
    }
    pcVar2 = (char *)StrPair::ParseText((StrPair *)(this + 0xc),param_1,"<",local_c,param_3);
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      if (pcVar2 == (char *)0x0) {
        XMLDocument::SetError(*(undefined4 *)(this + 4),10,*(undefined4 *)(this + 0x18),0);
      }
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = pcVar2 + -1;
    }
  }
  else {
    pcVar2 = (char *)StrPair::ParseText((StrPair *)(this + 0xc),param_1,"]]>",2,param_3);
    if (pcVar2 == (char *)0x0) {
      XMLDocument::SetError(*(undefined4 *)(this + 4),0xb,*(undefined4 *)(this + 0x18),0);
    }
  }
  return pcVar2;
}
