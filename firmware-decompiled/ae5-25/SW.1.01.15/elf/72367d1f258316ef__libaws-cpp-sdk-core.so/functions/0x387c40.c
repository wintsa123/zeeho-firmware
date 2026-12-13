// 功能：功能未能确认；可见对 XMLNode::Value、XMLDocument::NewUnknown 的调用。
// 名称：ShallowClone
// 地址：0x387c40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUnknown::ShallowClone(Aws::External::tinyxml2::XMLDocument*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLUnknown::ShallowClone(XMLUnknown *this,XMLDocument *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  XMLDocument *local_18;

  local_18 = param_1;
  if (param_1 == (XMLDocument *)0x0) {
    local_18 = *(XMLDocument **)(this + 4);
  }
  pcVar1 = (char *)XMLNode::Value((XMLNode *)this);
  uVar2 = XMLDocument::NewUnknown(local_18,pcVar1);
  return uVar2;
}
