// 功能：实现 xmlParserPrintFileContext：输出日志或调试信息；调用 __xmlGenericError、__xmlGenericErrorContext、FUN_00032b58。
// 名称：xmlParserPrintFileContext
// 地址：0x33248
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserPrintFileContext
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)__xmlGenericError();
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  FUN_00032b58(param_1,uVar2,*puVar1,param_4);
  return;
}
