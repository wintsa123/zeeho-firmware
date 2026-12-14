// 功能：实现 xmlXPathCtxtCompile：处理相关业务逻辑；调用 FUN_0005a238、xmlXPathInit、xmlXPathNewParserContext、FUN_00060846、xmlXPathFreeParserContext，根据条件分支处理，返回处理结果。
// 名称：xmlXPathCtxtCompile
// 地址：0x635d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathCtxtCompile(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r2;

  piVar1 = (int *)FUN_0005a238();
  if (piVar1 != (int *)0x0) {
    return piVar1;
  }
  xmlXPathInit();
  puVar2 = (undefined4 *)xmlXPathNewParserContext(param_2,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00060846(puVar2,1);
    if (puVar2[2] != 0) {
      xmlXPathFreeParserContext(puVar2);
      return (int *)0x0;
    }
    if (*(char *)*puVar2 == '\0') {
      piVar1 = (int *)puVar2[8];
      puVar2[8] = 0;
    }
    else {
      xmlXPathErr(puVar2,7);
      piVar1 = (int *)0x0;
    }
    xmlXPathFreeParserContext(puVar2);
    if (piVar1 != (int *)0x0) {
      iVar3 = xmlStrdup(param_2);
      piVar1[4] = iVar3;
      if (iVar3 == 0) {
        return piVar1;
      }
      if (*piVar1 < 3) {
        return piVar1;
      }
      if (piVar1[3] < 0) {
        return piVar1;
      }
      iVar3 = FUN_00059afa();
      if (iVar3 == 1) {
        FUN_0005952a(piVar1,extraout_r2 * 0x2c + piVar1[2]);
        return piVar1;
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
