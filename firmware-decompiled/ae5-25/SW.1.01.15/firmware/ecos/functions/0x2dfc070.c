// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x67c 处的操作。
// 名称：FUN_ram_02dfc070
// 地址：0x2dfc070
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfc070(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x67c) = 0;
    *(undefined4 *)(iVar2 + 0x620) = 0xffffffff;
  }
  else if (iVar1 == 1) {
    *(undefined4 *)(iVar2 + 0x678) = 0;
    *(undefined4 *)(iVar2 + 0x624) = 0xffffffff;
  }
  return 0;
}
