// 功能：QCA6125 补丁 0x3b450，以编号取得 0xe8 字节记录，先处理 +0x54 区域，按 +0x70 状态计算计时目标并登记后续回调。
// 名称：FUN_00100ad0
// 地址：0x100ad0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b450 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100ad0(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int aiStack_20 [2];
  int iStack_18;

  piVar3 = _DAT_0003b6f4;
  iVar13 = param_1 * 0xe8;
  iStack_18 = param_1;
  (*(code *)*_DAT_0003b6f8)(iVar13 + *_DAT_0003b6f4 + 0x54);
  if (*(int *)(iVar13 + *piVar3 + 0x70) == 0) {
    uVar7 = (*(code *)*_DAT_0003b700)(*(undefined4 *)(_DAT_0003b6fc + 0x10));
    iVar8 = iStack_18 * 0x7c;
    uVar9 = (uint)*(ushort *)(iVar8 + *_DAT_0003b704 + 0x5a);
    uVar10 = (uVar7 & 0xfffffff) >> 0x1b;
    iVar14 = (uint)*(ushort *)(iVar8 + *_DAT_0003b704 + 0x58) * 4;
    uVar12 = uVar7;
    if (uVar10 == 1) {
      uVar12 = uVar7 ^ 0x8000000;
    }
    iVar11 = func_0x00055404(uVar12,iVar14);
    piVar3 = _DAT_0003b6f4;
    uVar9 = uVar9 * 4 + iVar14 * iVar11;
    iVar11 = uVar9 - uVar12;
    while (iVar11 < 1) {
      uVar9 = uVar9 + iVar14 & 0xfffffff;
      iVar11 = uVar9 - uVar12;
    }
    if (uVar10 == 1) {
      uVar9 = uVar9 ^ 0x8000000;
    }
    *(uint *)(iVar13 + *_DAT_0003b6f4 + 0x74) = uVar9;
    puVar5 = _DAT_0003b708;
    *(undefined2 *)(iVar13 + *piVar3 + 0x78) = 0;
    iVar14 = iVar13 + *piVar3;
    (*(code *)*puVar5)(2,0x10,*(undefined2 *)(iVar14 + 0x42),*(undefined2 *)(iVar14 + 0xae),0x1a,
                       *(undefined1 *)(iVar14 + 0x45));
    piVar4 = _DAT_0003b704;
    func_0x00055494(iVar8 + *_DAT_0003b704 + 7,_DAT_0003b70c);
    uVar6 = FUN_000feb08(iVar8 + *piVar4 + 7);
    *(undefined1 *)(iVar8 + *piVar4 + 0x31) = uVar6;
    (*(code *)*_DAT_0003b710)(iVar8 + *piVar4 + 0xc,iVar8 + *piVar4 + 7);
    puVar2 = _DAT_0003b6dc;
    uVar12 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = isIRQinterruptsEnabled();
    }
    *_DAT_0003b6dc = *_DAT_0003b6dc << 1 | uVar12;
    disableIRQinterrupts();
    (*(code *)*_DAT_0003b714)(aiStack_20);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((*puVar2 & 1) == 1);
    }
    *puVar2 = *puVar2 >> 1;
    if (aiStack_20[0] != 0) {
      *(undefined2 *)(aiStack_20[0] + 0x10) = 4;
      *(int *)(iVar13 + *piVar3 + 0x70) = aiStack_20[0];
      *(char *)(aiStack_20[0] + 4) = (char)iStack_18;
      *(undefined1 *)(aiStack_20[0] + 0x14) = 0x45;
      *(undefined1 *)(iVar13 + *piVar3 + 0x7c) = 0;
      (*(code *)*_DAT_0003b718)(aiStack_20[0],uVar7);
      (*(code *)*_DAT_0003b71c)(aiStack_20[0],*(undefined4 *)(_DAT_0003b6fc + 0x10));
    }
  }
  return;
}
