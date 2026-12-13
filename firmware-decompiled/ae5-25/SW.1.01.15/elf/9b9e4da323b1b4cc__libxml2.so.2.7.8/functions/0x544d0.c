// 功能：功能未能确认；可见对 htmlNewParserCtxt、xmlParserInputBufferCreateMem 的调用。
// 名称：htmlCreateMemoryParserCtxt
// 地址：0x544d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int htmlCreateMemoryParserCtxt(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if ((((param_1 == 0) || (param_2 < 1)) || (iVar5 = htmlNewParserCtxt(), iVar5 == 0)) ||
     (iVar1 = xmlParserInputBufferCreateMem(param_1,param_2,0), iVar1 == 0)) {
    iVar5 = 0;
  }
  else {
    piVar2 = (int *)xmlNewInputStream(iVar5);
    if (piVar2 == (int *)0x0) {
      xmlFreeParserCtxt(iVar5);
      iVar5 = 0;
    }
    else {
      piVar3 = *(int **)(iVar1 + 0x10);
      *piVar2 = iVar1;
      piVar2[1] = 0;
      iVar4 = *piVar3;
      iVar1 = piVar3[1];
      piVar2[3] = iVar4;
      piVar2[4] = iVar4;
      piVar2[5] = iVar4 + iVar1;
      inputPush(iVar5,piVar2);
    }
  }
  return iVar5;
}
