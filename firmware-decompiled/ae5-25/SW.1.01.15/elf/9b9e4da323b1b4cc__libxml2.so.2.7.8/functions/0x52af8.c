// 功能：功能未能确认；可见循环处理逻辑。
// 名称：htmlEntityValueLookup
// 地址：0x52af8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * htmlEntityValueLookup(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (param_1 <= (uint)(&DAT_000d3c5c)[iVar1 * 3]) {
      if (param_1 < (uint)(&DAT_000d3c5c)[iVar1 * 3]) {
        return (undefined4 *)0x0;
      }
      return &DAT_000d3c5c + iVar1 * 3;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xfd);
  return (undefined4 *)0x0;
}
