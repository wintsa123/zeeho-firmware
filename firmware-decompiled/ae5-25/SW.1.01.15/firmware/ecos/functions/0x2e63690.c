// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_ram_02e63690
// 地址：0x2e63690
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63690(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_umount");
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar3 = FUN_ram_02e62742(uVar3);
  *puVar1 = uVar3;
  piVar2 = (int *)FUN_ram_02e65716();
  if (*piVar2 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
