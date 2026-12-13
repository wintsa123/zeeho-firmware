// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00411fee
// 地址：0x411fee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411fee(int param_1)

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
  (*_DAT_0ad40001)(iVar9 + _DAT_01880001 + 0x54);
  if (*(int *)(iVar9 + _DAT_01880001 + 0x70) == 0) {
    uVar3 = (*_DAT_79540001)(_DAT_0ad40011);
    iVar4 = local_18 * 0x7c;
    uVar5 = (uint)*(ushort *)(iVar4 + _DAT_11180005 + 0x5a);
    uVar6 = (uVar3 & 0xfffffff) >> 0x1b;
    iVar10 = (uint)*(ushort *)(iVar4 + _DAT_11180005 + 0x58) * 4;
    uVar8 = uVar3;
    if (uVar6 == 1) {
      uVar8 = uVar3 ^ 0x8000000;
    }
    iVar7 = thunk_EXT_FUN_b403100a(uVar8,iVar10);
    uVar5 = uVar5 * 4 + iVar10 * iVar7;
    iVar7 = uVar5 - uVar8;
    while (iVar7 < 1) {
      uVar5 = uVar5 + iVar10 & 0xfffffff;
      iVar7 = uVar5 - uVar8;
    }
    if (uVar6 == 1) {
      uVar5 = uVar5 ^ 0x8000000;
    }
    *(uint *)(iVar9 + _DAT_01880001 + 0x74) = uVar5;
    *(undefined2 *)(iVar9 + _DAT_01880001 + 0x78) = 0;
    iVar10 = iVar9 + _DAT_01880001;
    (*_DAT_06ec0001)(2,0x10,*(undefined2 *)(iVar10 + 0x42),*(undefined2 *)(iVar10 + 0xae),0x1a,
                     *(undefined1 *)(iVar10 + 0x45));
    thunk_EXT_FUN_b403100a(iVar4 + _DAT_11180005 + 7,&DAT_06ec0001);
    uVar2 = FUN_00410026(iVar4 + _DAT_11180005 + 7);
    *(undefined1 *)(iVar4 + _DAT_11180005 + 0x31) = uVar2;
    (*_DAT_53f00001)(iVar4 + _DAT_11180005 + 0xc,iVar4 + _DAT_11180005 + 7);
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = isIRQinterruptsEnabled();
    }
    _DAT_01b40000 = _DAT_01b40000 << 1 | uVar8;
    disableIRQinterrupts();
    (*_DAT_33200001)(local_20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_01b40000 & 1) == 1);
    }
    _DAT_01b40000 = _DAT_01b40000 >> 1;
    if (local_20[0] != 0) {
      *(undefined2 *)(local_20[0] + 0x10) = 4;
      *(int *)(iVar9 + _DAT_01880001 + 0x70) = local_20[0];
      *(char *)(local_20[0] + 4) = (char)local_18;
      *(undefined1 *)(local_20[0] + 0x14) = 0x45;
      *(undefined1 *)(iVar9 + _DAT_01880001 + 0x7c) = 0;
      (*_DAT_33200001)(local_20[0],uVar3);
      (*_DAT_4bd40001)(local_20[0],_DAT_0ad40011);
    }
  }
  return;
}
