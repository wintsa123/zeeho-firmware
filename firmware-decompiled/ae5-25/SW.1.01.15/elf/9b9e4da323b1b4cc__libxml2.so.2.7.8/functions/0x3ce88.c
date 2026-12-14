// 功能：实现 xmlCreateMemoryParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlNewParserCtxt、xmlParserInputBufferCreateMem、xmlNewInputStream、xmlFreeParserInputBuffer、xmlFreeParserCtxt，根据条件分支处理，返回处理结果。
// 名称：xmlCreateMemoryParserCtxt
// 地址：0x3ce88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCreateMemoryParserCtxt(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (((param_1 != 0) && (0 < param_2)) && (iVar1 = xmlNewParserCtxt(), iVar1 != 0)) {
    iVar2 = xmlParserInputBufferCreateMem(param_1,param_2,0);
    if (iVar2 != 0) {
      piVar3 = (int *)xmlNewInputStream(iVar1);
      if (piVar3 == (int *)0x0) {
        xmlFreeParserInputBuffer(iVar2);
        xmlFreeParserCtxt(iVar1);
        return 0;
      }
      piVar4 = *(int **)(iVar2 + 0x10);
      *piVar3 = iVar2;
      piVar3[1] = 0;
      iVar5 = *piVar4;
      iVar2 = piVar4[1];
      piVar3[3] = iVar5;
      piVar3[4] = iVar5;
      piVar3[5] = iVar5 + iVar2;
      inputPush(iVar1,piVar3);
      return iVar1;
    }
    xmlFreeParserCtxt();
  }
  return 0;
}
