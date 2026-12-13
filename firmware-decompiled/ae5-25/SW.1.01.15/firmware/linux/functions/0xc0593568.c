// 功能：功能未能确认；可见对 down_read、ExclusiveAccess 的调用。
// 名称：io_stat_show
// 地址：0xc0593568
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 io_stat_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1a8);
  down_read(iVar3 + 0xc);
  ExclusiveAccess((undefined4 *)(iVar3 + 0x38));
  ExclusiveAccess((undefined4 *)(iVar3 + 0x40));
  ExclusiveAccess((undefined4 *)(iVar3 + 0x48));
  puVar2 = (undefined4 *)(iVar3 + 0x50);
  ExclusiveAccess(puVar2);
  uVar1 = scnprintf(param_3,0x1000,"%8llu %8llu %8llu %8llu\n",puVar2,*(undefined4 *)(iVar3 + 0x38),
                    *(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x40),
                    *(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
                    *(undefined4 *)(iVar3 + 0x4c),*puVar2,*(undefined4 *)(iVar3 + 0x54));
  up_read(iVar3 + 0xc);
  return uVar1;
}
