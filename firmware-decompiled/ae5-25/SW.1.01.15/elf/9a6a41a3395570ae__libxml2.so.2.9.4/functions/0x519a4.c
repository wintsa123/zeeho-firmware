// 功能：功能未能确认；可见对 __xmlParserInputBufferCreateFilenameValue 的调用。
// 名称：xmlParserInputBufferCreateFilenameDefault
// 地址：0x519a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

code * xmlParserInputBufferCreateFilenameDefault(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;

  piVar1 = (int *)__xmlParserInputBufferCreateFilenameValue();
  pcVar3 = (code *)*piVar1;
  if (pcVar3 == (code *)0x0) {
    puVar2 = (undefined4 *)__xmlParserInputBufferCreateFilenameValue();
    *puVar2 = param_1;
    return __xmlParserInputBufferCreateFilename;
  }
  puVar2 = (undefined4 *)__xmlParserInputBufferCreateFilenameValue();
  *puVar2 = param_1;
  return pcVar3;
}
