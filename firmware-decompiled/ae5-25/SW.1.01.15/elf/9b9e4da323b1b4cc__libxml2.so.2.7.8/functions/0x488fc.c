// 功能：功能未能确认；可见对 xmlAllocParserInputBuffer 的调用。
// 名称：xmlParserInputBufferCreateIO
// 地址：0x488fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
xmlParserInputBufferCreateIO(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)xmlAllocParserInputBuffer(param_4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_3;
      puVar1[1] = param_1;
      puVar1[2] = param_2;
    }
  }
  return puVar1;
}
