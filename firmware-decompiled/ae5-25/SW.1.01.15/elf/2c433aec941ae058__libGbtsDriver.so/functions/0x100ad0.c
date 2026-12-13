// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100ad0
// 地址：0x100ad0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ad0(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_20 [2];
  int local_18;

  iVar9 = param_1 * 0xe8;
  local_18 = param_1;
  (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(iVar9 + _DAT_00000188 + 0x54);
  if (*(int *)(iVar9 + _DAT_00000188 + 0x70) == 0) {
    uVar3 = (*(code *)&SUB_705f6700)(_DAT_00000ae4);
    iVar4 = local_18 * 0x7c;
    uVar5 = (uint)*(ushort *)(iVar4 + DAT_00057954 + 0x5a);
    uVar6 = (uVar3 & 0xfffffff) >> 0x1b;
    iVar10 = (uint)*(ushort *)(iVar4 + DAT_00057954 + 0x58) * 4;
    uVar8 = uVar3;
    if (uVar6 == 1) {
      uVar8 = uVar3 ^ 0x8000000;
    }
    iVar7 = thunk_EXT_FUN_100b854e(uVar8,iVar10);
    uVar5 = uVar5 * 4 + iVar10 * iVar7;
    iVar7 = uVar5 - uVar8;
    while (iVar7 < 1) {
      uVar5 = uVar5 + iVar10 & 0xfffffff;
      iVar7 = uVar5 - uVar8;
    }
    if (uVar6 == 1) {
      uVar5 = uVar5 ^ 0x8000000;
    }
    *(uint *)(iVar9 + _DAT_00000188 + 0x74) = uVar5;
    *(undefined2 *)(iVar9 + _DAT_00000188 + 0x78) = 0;
    iVar10 = iVar9 + _DAT_00000188;
    (*(code *)1)(2,0x10,*(undefined2 *)(iVar10 + 0x42),*(undefined2 *)(iVar10 + 0xae),0x1a,
                 *(undefined1 *)(iVar10 + 0x45));
    thunk_EXT_FUN_100baa82(iVar4 + DAT_00057954 + 7,0x106ec);
    uVar2 = FUN_000feb08(iVar4 + DAT_00057954 + 7);
    *(undefined1 *)(iVar4 + DAT_00057954 + 0x31) = uVar2;
    (*(code *)0x121060)(iVar4 + DAT_00057954 + 0xc,iVar4 + DAT_00057954 + 7);
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = isIRQinterruptsEnabled();
    }
    DWORD_ARRAY_00010120[0x25] = uVar8 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    disableIRQinterrupts();
    (*(code *)0x4c75634d)(local_20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts(1);
    }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
    DWORD_ARRAY_00010120[0x25] = 0xcc;
    if (local_20[0] != 0) {
      *(undefined2 *)(local_20[0] + 0x10) = 4;
      *(int *)(iVar9 + _DAT_00000188 + 0x70) = local_20[0];
      *(char *)(local_20[0] + 4) = (char)local_18;
      *(undefined1 *)(local_20[0] + 0x14) = 0x45;
      *(undefined1 *)(iVar9 + _DAT_00000188 + 0x7c) = 0;
      (*(code *)s_CsrTransportBcspStop_00013310._16_4_)(local_20[0],uVar3);
      (*(code *)0x63624172)(local_20[0],_DAT_00000ae4);
    }
  }
  return;
}
