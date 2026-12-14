// 功能：实现 namespaceDecl：处理相关业务逻辑；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT_000d7c14，根据条件分支处理。
// 名称：namespaceDecl
// 地址：0xa0b5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void namespaceDecl(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c14 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","namespaceDecl");
  }
  DAT_000d7c14 = DAT_000d7c14 + 1;
  return;
}
