// 功能：功能未能确认；可见对 xmlAllocParserInputBuffer、xmlBufAdd 的调用。
// 名称：xmlParserInputBufferCreateMem
// 地址：0x51824
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateMem(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  if ((param_1 == 0 || param_2 < 1) ||
     (piVar1 = (int *)xmlAllocParserInputBuffer(param_3), piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    piVar1[1] = (int)xmlNop;
    piVar1[2] = 0;
    iVar2 = xmlBufAdd(piVar1[4],param_1,param_2);
    if (iVar2 != 0) {
      (*xmlFree)(piVar1);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
