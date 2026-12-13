// 功能：功能未能确认；可见对 gckKERNEL_FindDatabase、seq_printf 的调用。
// 名称：vidmem_show
// 地址：0xc056f4b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc056f500) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vidmem_show(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];

  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(iVar2 + 4);
  if ((iVar1 == 0) && (iVar1 = *(int *)(iVar2 + 8), iVar1 == 0)) {
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  iVar1 = gckKERNEL_FindDatabase(iVar1,_DAT_c08496f8,0,auStack_14);
  if (-1 < iVar1) {
    seq_printf(param_1,"VidMem Usage (Process %d):\n",_DAT_c08496f8);
    _ShowCounters(param_1,auStack_14[0]);
  }
  return 0;
}
