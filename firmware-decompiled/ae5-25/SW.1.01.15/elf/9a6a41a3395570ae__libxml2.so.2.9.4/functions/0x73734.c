// 功能：实现 xmlXPathCtxtCompile：处理相关业务逻辑；调用 FUN_00067a3c、FUN_00067b88、xmlXPathNewParserContext、FUN_00072964、xmlXPathFreeParserContext，操作全局量 DAT_000f72a8，根据条件分支处理，返回处理结果。
// 名称：xmlXPathCtxtCompile
// 地址：0x73734
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathCtxtCompile(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  piVar1 = (int *)FUN_00067a3c();
  if (piVar1 == (int *)0x0) {
    if (DAT_000f72a8 == 0) {
      FUN_00067b88();
    }
    puVar2 = (undefined4 *)xmlXPathNewParserContext(param_2,param_1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00072964(puVar2,1);
      if (puVar2[2] == 0) {
        if (*(char *)*puVar2 == '\0') {
          piVar1 = (int *)puVar2[8];
          puVar2[8] = 0;
          xmlXPathFreeParserContext(puVar2);
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          iVar3 = xmlStrdup(param_2);
          piVar1[4] = iVar3;
          if ((*piVar1 < 2) || (piVar1[3] < 0)) {
            return piVar1;
          }
          FUN_000668a8(piVar1,piVar1[3] * 0x28 + piVar1[2]);
          return piVar1;
        }
        xmlXPathErr(puVar2,7);
      }
      xmlXPathFreeParserContext(puVar2);
      return (int *)0x0;
    }
  }
  return piVar1;
}
