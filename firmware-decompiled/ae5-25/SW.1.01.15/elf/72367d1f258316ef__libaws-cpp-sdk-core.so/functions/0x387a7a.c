// 功能：XMLDeclaration::ParseDeep 读取 XML 声明节点 body，使用 ParseText 扫描到 "?>"，解析失败或缺少结束符时调用 SetError 报告声明未结束。
// 名称：ParseDeep
// 地址：0x387a7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDeclaration::ParseDeep(char*, Aws::External::tinyxml2::StrPair*,
   int*) */

int __thiscall
Aws::External::tinyxml2::XMLDeclaration::ParseDeep
          (XMLDeclaration *this,char *param_1,StrPair *param_2,int *param_3)

{
  int iVar1;

  iVar1 = StrPair::ParseText((StrPair *)(this + 0xc),param_1,"?>",2,param_3);
  if (iVar1 == 0) {
    XMLDocument::SetError(*(undefined4 *)(this + 4),0xd,*(undefined4 *)(this + 0x18),0);
  }
  return iVar1;
}
