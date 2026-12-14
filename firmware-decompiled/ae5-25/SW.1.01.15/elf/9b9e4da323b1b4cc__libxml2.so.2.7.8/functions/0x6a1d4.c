// 功能：实现 docbParseDoc：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext、docbParseChunk、xmlParseDoc，使用字符串 "docbParseChunk() deprecated function reached "，并访问全局量 DAT_000d7234，根据条件分支处理。
// 名称：docbParseDoc
// 地址：0x6a1d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbParseDoc(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7234 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbParseChunk() deprecated function reached\n");
    DAT_000d7234 = 1;
  }
  xmlParseDoc(param_1);
  return;
}
