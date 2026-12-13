// 功能：功能未能确认；可见对 xmlStrcasecmp 的调用。
// 名称：htmlIsBooleanAttr
// 地址：0x61c04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlIsBooleanAttr(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined **ppuVar3;

  pcVar1 = "checked";
  ppuVar3 = &PTR_s_compact_000f5d4c;
  do {
    iVar2 = xmlStrcasecmp(pcVar1,param_1);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar1 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
  } while (pcVar1 != (char *)0x0);
  return 0;
}
