// 功能：实现 htmlReadIO：查询、读取或获取所需数据；调用 xmlInitParser、xmlParserInputBufferCreateIO、htmlNewParserCtxt、xmlFreeParserInputBuffer、xmlNewIOInputStream，根据条件分支处理。
// 名称：htmlReadIO
// 地址：0x6131c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
htmlReadIO(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 != 0) {
    xmlInitParser();
    iVar1 = xmlParserInputBufferCreateIO(param_1,param_2,param_3,0);
    if (iVar1 == 0) {
      if (param_2 != (code *)0x0) {
        (*param_2)(param_3);
      }
    }
    else {
      iVar2 = htmlNewParserCtxt();
      if (iVar2 == 0) {
        xmlFreeParserInputBuffer(iVar1);
      }
      else {
        iVar3 = xmlNewIOInputStream(iVar2,iVar1,0);
        if (iVar3 != 0) {
          inputPush(iVar2);
          uVar4 = FUN_00061144(iVar2,param_4,param_5,param_6);
          return uVar4;
        }
        xmlFreeParserInputBuffer(iVar1,0);
        xmlFreeParserCtxt(iVar2);
      }
    }
  }
  return 0;
}
