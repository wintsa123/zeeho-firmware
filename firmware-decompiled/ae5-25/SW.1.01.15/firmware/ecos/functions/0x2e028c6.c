// 功能：功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0x140 处的操作。
// 名称：FUN_ram_02e028c6
// 地址：0x2e028c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e028c6(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x140) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x108) = 0xffffffff;
  }
  else if (iVar1 == 1) {
    *(undefined4 *)(iVar2 + 0x13c) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x10c) = 0xffffffff;
  }
  return 0;
}
