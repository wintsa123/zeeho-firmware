// 功能：实现 docbFreeParserCtxt：清理、释放相关资源或注销对象；调用 __xmlGenericError、__xmlGenericErrorContext、xmlFreeParserCtxt，使用字符串 "docbFreeParserCtxt() deprecated function reac…"，并访问全局量 DAT_000d7224，根据条件分支处理。
// 名称：docbFreeParserCtxt
// 地址：0x6a0b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbFreeParserCtxt(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7224 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbFreeParserCtxt() deprecated function reached\n");
    DAT_000d7224 = 1;
  }
  xmlFreeParserCtxt(param_1);
  return;
}
