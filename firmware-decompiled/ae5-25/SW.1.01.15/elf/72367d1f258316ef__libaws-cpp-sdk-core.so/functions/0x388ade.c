// 功能：功能未能确认；可见对 XMLUtil::SkipWhiteSpace、StrPair::ParseName 的调用。
// 名称：ParseDeep
// 地址：0x388ade
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::ParseDeep(char*, Aws::External::tinyxml2::StrPair*, int*) */

char * __thiscall
Aws::External::tinyxml2::XMLElement::ParseDeep
          (XMLElement *this,char *param_1,StrPair *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  char *local_10;

  local_10 = (char *)XMLUtil::SkipWhiteSpace(param_1,param_3);
  if (*local_10 == '/') {
    *(undefined4 *)(this + 0x34) = 2;
    local_10 = local_10 + 1;
  }
  pcVar1 = (char *)StrPair::ParseName((StrPair *)(this + 0xc),local_10);
  iVar2 = StrPair::Empty((StrPair *)(this + 0xc));
  if (iVar2 == 0) {
    pcVar1 = (char *)ParseAttributes(this,pcVar1,param_3);
    if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*(int *)(this + 0x34) == 0)) {
      pcVar1 = (char *)XMLNode::ParseDeep((XMLNode *)this,pcVar1,param_2,param_3);
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
