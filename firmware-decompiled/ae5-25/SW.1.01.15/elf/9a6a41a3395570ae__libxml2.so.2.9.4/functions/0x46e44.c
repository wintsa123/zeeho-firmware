// 功能：实现 xmlCtxtReadMemory：查询、读取或获取所需数据；调用 FUN_00037488、xmlCtxtReset、xmlParserInputBufferCreateMem、xmlNewIOInputStream、inputPush，操作全局量 DAT_000f6ec8，根据条件分支处理。
// 名称：xmlCtxtReadMemory
// 地址：0x46e44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlCtxtReadMemory(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 != 0 && param_1 != 0) {
    if (DAT_000f6ec8 == 0) {
      FUN_00037488();
    }
    xmlCtxtReset(param_1);
    iVar1 = xmlParserInputBufferCreateMem(param_2,param_3,0);
    if (iVar1 != 0) {
      iVar2 = xmlNewIOInputStream(param_1,iVar1,0);
      if (iVar2 != 0) {
        inputPush(param_1);
        uVar3 = FUN_000442a4(param_1,param_4,param_5,param_6);
        return uVar3;
      }
      xmlFreeParserInputBuffer(iVar1,0);
    }
  }
  return 0;
}
