// 功能：QCA6125 补丁 0x4fe94，检查 0x58e68 的活动数量和当前项目，按状态调整掩码，空表或结束路径复位工作区并调用 0x348a6。
// 名称：FUN_00115514
// 地址：0x115514
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4fe94 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00115514(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte extraout_r1;

  iVar4 = _DAT_0005026c;
  if (*(int *)(_DAT_0005026c + 4) == 0) goto LAB_0004ff04;
  iVar8 = *(int *)(_DAT_0005026c + 0x14) * 0x18 + _DAT_0005026c;
  if (*(char *)(iVar8 + 0x18) == '\0') {
    param_3 = (uint)*(byte *)(_DAT_00050268 + 6);
    if (param_3 <= *(uint *)(iVar8 + 0x2c)) goto LAB_0004fec0;
    *(uint *)(iVar8 + 0x2c) = *(uint *)(iVar8 + 0x2c) + 1;
    uVar9 = *(uint *)(iVar4 + 0x14) & 0xff;
  }
  else {
LAB_0004fec0:
    *(undefined4 *)(iVar8 + 0x2c) = 1;
    func_0x00055404(*(int *)(iVar4 + 0x14) + 1,*(undefined4 *)(iVar4 + 4),param_3,param_4,param_4);
    uVar9 = (uint)extraout_r1;
    *(uint *)(iVar4 + 0x14) = uVar9;
  }
  if (uVar9 != 0xff) {
    if (1 < uVar9) {
      return;
    }
    bVar1 = *(byte *)(uVar9 * 0x18 + _DAT_0005026c + 0x18);
    uVar9 = (uint)bVar1;
    *(byte *)(_DAT_00050270 + 0x15) = bVar1;
    pbVar7 = _DAT_00050284;
    pbVar6 = _DAT_00050280;
    pbVar5 = _DAT_0005027c;
    bVar1 = *(byte *)(_DAT_00050274 + 0x10);
    if ((~bVar1 & 0x81) == 0) {
      if ((~bVar1 & 0x82) == 0) {
        bVar1 = *(byte *)(_DAT_00050278 + uVar9);
        *_DAT_0005027c = bVar1;
        *pbVar6 = bVar1;
        *pbVar7 = bVar1;
        return;
      }
    }
    else if ((~bVar1 & 0x82) == 0) {
      bVar1 = *_DAT_0005027c;
      bVar2 = *_DAT_00050284;
      bVar3 = *(byte *)(_DAT_00050278 + uVar9);
      *_DAT_00050284 = bVar3;
      *pbVar5 = bVar1 & ~bVar2 | bVar3;
      return;
    }
    bVar1 = *_DAT_0005027c;
    bVar2 = *_DAT_00050280;
    bVar3 = *(byte *)(_DAT_00050278 + uVar9);
    *_DAT_00050280 = bVar3;
    *pbVar5 = bVar1 & ~bVar2 | bVar3;
    return;
  }
LAB_0004ff04:
  func_0x00020c80(_DAT_0005026c,0x48);
  FUN_000f9f26();
  return;
}
