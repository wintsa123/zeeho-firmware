// 功能：实现 xmlParserInputBufferCreateMem：初始化、分配或创建对象并建立所需关联；调用 xmlAllocParserInputBuffer、xmlBufferAdd，操作全局量 LAB_00047894_1，根据条件分支处理，返回处理结果。
// 名称：xmlParserInputBufferCreateMem
// 地址：0x487d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateMem(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (((param_2 < 1) || (param_1 == 0)) ||
     (piVar1 = (int *)xmlAllocParserInputBuffer(param_3), piVar1 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    piVar1[2] = 0;
    piVar1[1] = (int)&LAB_00047894_1;
    iVar2 = xmlBufferAdd(piVar1[4],param_1,param_2);
    piVar3 = piVar1;
    if (iVar2 != 0) {
      piVar3 = (int *)0x0;
      (*xmlFree)(piVar1);
    }
  }
  return piVar3;
}
