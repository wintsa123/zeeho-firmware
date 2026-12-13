// 功能：功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0x2c 处的操作。
// 名称：FUN_ram_02de92c2
// 地址：0x2de92c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de92c2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d7f906(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
  }
  else if (iVar1 == 1) {
    *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
  }
  return 0;
}
