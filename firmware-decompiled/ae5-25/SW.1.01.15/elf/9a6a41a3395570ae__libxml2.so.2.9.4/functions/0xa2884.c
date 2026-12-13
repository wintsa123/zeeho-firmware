// 功能：功能未能确认；可见对 xmlSchemaFreeWildcard、xmlHashFree 的调用。
// 名称：xmlSchemaCleanupTypes
// 地址：0xa2884
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaCleanupTypes(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_000f7c68 == 0) {
    return;
  }
  xmlSchemaFreeWildcard(*(undefined4 *)(DAT_000f7bb0 + 0x54));
  iVar2 = *(int *)(DAT_000f7bb0 + 0x1c);
  xmlSchemaFreeWildcard(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + 0xc));
  (*xmlFree)(*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc));
  (*xmlFree)(*(undefined4 *)(iVar2 + 0xc));
  (*xmlFree)(iVar2);
  uVar1 = DAT_000f7bac;
  *(undefined4 *)(DAT_000f7bb0 + 0x1c) = 0;
  xmlHashFree(uVar1,0x9860d);
  DAT_000f7c68 = 0;
  return;
}
