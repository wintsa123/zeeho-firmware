// 功能：实现 unparsedEntityDecl：处理相关业务逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、xmlSAX2UnparsedEntityDecl，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT_000f7cb0，根据条件分支处理。
// 名称：unparsedEntityDecl
// 地址：0xbcf84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void unparsedEntityDecl(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f7cb0 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","unparsedEntityDecl");
  }
  DAT_000f7cb0 = DAT_000f7cb0 + 1;
  xmlSAX2UnparsedEntityDecl(param_1,param_2,param_3,param_4);
  return;
}
