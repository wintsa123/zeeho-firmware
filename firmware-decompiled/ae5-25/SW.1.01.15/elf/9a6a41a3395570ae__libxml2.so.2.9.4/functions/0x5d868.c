// 功能：功能未能确认；可见对 xmlStrcasecmp 的调用。
// 名称：htmlTagLookup
// 地址：0x5d868
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * htmlTagLookup(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 0;
  puVar2 = &DAT_000cbc58;
  puVar3 = &DAT_000f2824;
  while( true ) {
    iVar1 = xmlStrcasecmp(param_1,puVar2);
    if (iVar1 == 0) {
      return &DAT_000f2800 + iVar4 * 0x24;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x5c) break;
    puVar2 = (undefined *)*puVar3;
    puVar3 = puVar3 + 9;
  }
  return (undefined *)0x0;
}
