// 功能：功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。
// 名称：FUN_ram_02db5088
// 地址：0x2db5088
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db5088(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*piVar1 != 4) {
    return 0xfffffffb;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db2476(piVar1,1);
  uVar3 = 2;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db22da(piVar1,1);
    uVar3 = 0xfffffff8;
    if (-1 < iVar2) {
      FUN_ram_02dbf7a2(1,piVar1);
      FUN_ram_02db24c6(piVar1,8);
      FUN_ram_02db24c6(piVar1,0x10);
      FUN_ram_02db24c6(piVar1,0x20);
      FUN_ram_02db24c6(piVar1,1);
      piVar1[1] = 1;
      uVar3 = 0;
    }
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  *(undefined1 *)(piVar1 + 0x84) = 0;
  return uVar3;
}
