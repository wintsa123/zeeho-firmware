// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：docbCreatePushParserCtxt
// 地址：0x6a134
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbCreatePushParserCtxt
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d722c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbParseChunk() deprecated function reached\n");
    DAT_000d722c = 1;
  }
  xmlCreatePushParserCtxt(param_1,param_2,param_3,param_4);
  return;
}
