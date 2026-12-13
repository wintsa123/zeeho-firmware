// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：htmlEntityLookup
// 地址：0x5d974
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined * htmlEntityLookup(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 0;
  puVar2 = &DAT_000c3f78;
  puVar3 = &DAT_000f3c50;
  while( true ) {
    iVar1 = xmlStrEqual(param_1,puVar2);
    if (iVar1 != 0) {
      return &DAT_000f3c40 + iVar4 * 0xc;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0xfd) break;
    puVar2 = (undefined *)*puVar3;
    puVar3 = puVar3 + 3;
  }
  return (undefined *)0x0;
}
