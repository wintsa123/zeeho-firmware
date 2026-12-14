// 功能：实现 xmlTextReaderSetErrorHandler：输出日志或调试信息；调用 xmlRelaxNGSetValidErrors、xmlRelaxNGSetValidStructuredErrors、xmlSchemaSetValidErrors、xmlSchemaSetValidStructuredErrors，操作全局量 LAB_0008f11a_1、LAB_0008f0f4_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderSetErrorHandler
// 地址：0x915ae
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextReaderSetErrorHandler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x78);
  iVar5 = *piVar4;
  if (param_2 == 0) {
    *(undefined4 *)(iVar5 + 0x58) = 0x30443;
    piVar4[0x1c] = 0x30685;
    *(undefined4 *)(iVar5 + 0x54) = 0x30565;
    piVar4[0x1d] = 0x307b1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (iVar1 != 0) {
      xmlRelaxNGSetValidErrors(iVar1,0,0,param_1);
      xmlRelaxNGSetValidStructuredErrors(*(undefined4 *)(param_1 + 0x78),0,param_1);
    }
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 == 0) {
      return;
    }
    puVar3 = (undefined1 *)0x0;
    puVar2 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(undefined1 **)(iVar5 + 0x58) = &LAB_0008f11a_1;
    piVar4[0x1c] = 0x8f065;
    *(undefined1 **)(iVar5 + 0x54) = &LAB_0008f0f4_1;
    piVar4[0x1d] = 0x8efd5;
    *(int *)(param_1 + 0x6c) = param_2;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x70) = param_3;
    if (iVar1 != 0) {
      xmlRelaxNGSetValidErrors(iVar1,&LAB_0008f09e_1,&LAB_0008f00c_1,param_1);
      xmlRelaxNGSetValidStructuredErrors(*(undefined4 *)(param_1 + 0x78),0,param_1);
    }
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 == 0) {
      return;
    }
    puVar3 = &LAB_0008f00c_1;
    puVar2 = &LAB_0008f09e_1;
  }
  xmlSchemaSetValidErrors(iVar1,puVar2,puVar3,param_1);
  xmlSchemaSetValidStructuredErrors(*(undefined4 *)(param_1 + 0x88),0,param_1,param_4);
  return;
}
