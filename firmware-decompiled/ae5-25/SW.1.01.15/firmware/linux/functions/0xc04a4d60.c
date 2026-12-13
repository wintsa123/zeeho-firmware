// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：filesystems_proc_show
// 地址：0xc04a4d60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 filesystems_proc_show(undefined4 param_1)

{
  char *pcVar1;
  undefined4 *puVar2;

  for (puVar2 = _DAT_c0844868; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[5]) {
    if ((puVar2[1] & 1) == 0) {
      pcVar1 = "nodev";
    }
    else {
      pcVar1 = "";
    }
    seq_printf(param_1,"%s\t%s\n",pcVar1,*puVar2);
  }
  return 0;
}
