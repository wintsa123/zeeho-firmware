// 功能：功能未能确认；可见对 sprint_symbol_no_offset、strreplace 的调用。
// 名称：initcall_blacklisted
// 地址：0xc04093a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 initcall_blacklisted(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_ef [227];

  if ((undefined4 **)DAT_c0803ba0 != &DAT_c0803ba0) {
    sprint_symbol_no_offset(acStack_ef,param_1);
    strreplace(acStack_ef,0x20,0);
    for (puVar2 = DAT_c0803ba0; (undefined4 **)puVar2 != &DAT_c0803ba0;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = strcmp(acStack_ef,(char *)puVar2[2]);
      if (iVar1 == 0) {
        printk(&DAT_c07475ec,acStack_ef);
        return 1;
      }
    }
  }
  return 0;
}
