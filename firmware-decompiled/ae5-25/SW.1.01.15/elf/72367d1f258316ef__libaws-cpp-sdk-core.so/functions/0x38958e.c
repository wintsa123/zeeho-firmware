// 功能：功能未能确认；可见对 XMLUtil::SkipWhiteSpace、XMLUtil::ReadBOM 的调用。
// 名称：Parse
// 地址：0x38958e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Parse() */

void __thiscall Aws::External::tinyxml2::XMLDocument::Parse(XMLDocument *this)

{
  char *pcVar1;

  *(undefined4 *)(this + 0x54) = 1;
  *(undefined4 *)(this + 0x18) = 1;
  pcVar1 = (char *)XMLUtil::SkipWhiteSpace(*(char **)(this + 0x50),(int *)(this + 0x54));
  pcVar1 = (char *)XMLUtil::ReadBOM(pcVar1,(bool *)(this + 0x34));
  if (*pcVar1 == '\0') {
    SetError(this,0xf,0,0);
  }
  else {
    (**(code **)(*(int *)this + 0x44))(this,pcVar1,0,this + 0x54);
  }
  return;
}
