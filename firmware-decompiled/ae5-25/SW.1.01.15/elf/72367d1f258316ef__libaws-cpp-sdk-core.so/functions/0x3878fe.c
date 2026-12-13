// 功能：功能未能确认；可见对 StrPair::ParseText、XMLDocument::SetError 的调用。
// 名称：ParseDeep
// 地址：0x3878fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLComment::ParseDeep(char*, Aws::External::tinyxml2::StrPair*, int*) */

int __thiscall
Aws::External::tinyxml2::XMLComment::ParseDeep
          (XMLComment *this,char *param_1,StrPair *param_2,int *param_3)

{
  int iVar1;

  iVar1 = StrPair::ParseText((StrPair *)(this + 0xc),param_1,"-->",2,param_3);
  if (iVar1 == 0) {
    XMLDocument::SetError(*(undefined4 *)(this + 4),0xc,*(undefined4 *)(this + 0x18),0);
  }
  return iVar1;
}
