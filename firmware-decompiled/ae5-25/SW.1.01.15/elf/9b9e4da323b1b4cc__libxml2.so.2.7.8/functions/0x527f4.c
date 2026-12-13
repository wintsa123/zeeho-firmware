// 功能：功能未能确认；可见对 xmlStrcasecmp 的调用。
// 名称：htmlTagLookup
// 地址：0x527f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * htmlTagLookup(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = xmlStrcasecmp(param_1,(&DAT_000d2f24)[iVar2 * 9]);
    if (iVar1 == 0) {
      return &DAT_000d2f24 + iVar2 * 9;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x5c);
  return (undefined4 *)0x0;
}
