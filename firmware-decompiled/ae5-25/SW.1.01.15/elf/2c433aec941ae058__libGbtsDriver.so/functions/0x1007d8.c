// 功能：QCA6125 补丁 0x3b158，在临界区检查 0x7c8 的 +0x10 标志，按状态选择回调并清理关联项，部分路径重新安排计时。
// 名称：FUN_001007d8
// 地址：0x1007d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b158 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001007d8(void)

{
  bool bVar1;
  ushort *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar10;
  int iVar11;
  uint *apuStack_1c [2];

  uVar10 = 0;
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = isIRQinterruptsEnabled();
  }
  *_DAT_0003b250 = *_DAT_0003b250 << 1 | uVar9;
  iVar4 = _DAT_0003b2a4;
  disableIRQinterrupts();
  if (*(char *)(_DAT_0003b2a4 + 0x10) == -0x80) {
    (*(code *)*_DAT_0003b2a8)();
  }
  puVar3 = _DAT_0003b250;
  *(byte *)(iVar4 + 0x10) = *(byte *)(iVar4 + 0x10) | 0x40;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = isIRQinterruptsEnabled();
  }
  *puVar3 = *puVar3 << 1 | uVar9;
  disableIRQinterrupts();
  (*(code *)*_DAT_0003b2ac)(apuStack_1c);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  if (apuStack_1c[0] != (uint *)0x0) {
    *(undefined1 *)(apuStack_1c[0] + 5) = 0x2f;
    *(undefined2 *)(apuStack_1c[0] + 4) = 0;
    iVar11 = _DAT_0003b2b0;
    uVar9 = (*(code *)*_DAT_0003b2b4)(*(undefined4 *)(_DAT_0003b2b0 + 0x10));
    puVar5 = _DAT_0003b2c0;
    *apuStack_1c[0] = uVar9 & _DAT_0003b2b8;
    *_DAT_0003b2bc = apuStack_1c[0];
    (*(code *)*puVar5)(apuStack_1c[0],*(undefined4 *)(iVar11 + 0x10));
    pcVar6 = _DAT_0003b2c8;
    puVar2 = _DAT_0003b234;
    bVar8 = *(byte *)(iVar4 + 0x10);
    while ((int)((uint)bVar8 << 0x19) < 0) {
      (*pcVar6)((uint)*puVar2 * 10 + -2);
      uVar10 = uVar10 + 1;
      if (_DAT_0003b238 <= uVar10) {
        (*(code *)*_DAT_0003b244)(_DAT_0003b240,1,6,0,0,_DAT_0003b2cc,0);
        puVar3 = _DAT_0003b250;
        uVar10 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar10 = isIRQinterruptsEnabled();
        }
        *_DAT_0003b250 = *_DAT_0003b250 << 1 | uVar10;
        piVar7 = _DAT_0003b6d0;
        disableIRQinterrupts();
        iVar11 = *_DAT_0003b6d0;
        if (iVar11 != 0) {
          func_0x00055404(*(undefined1 *)(iVar11 + 0x14),0x4c);
          (**(code **)(_DAT_0003b6d4 + extraout_r1 * 4))(iVar11);
          iVar11 = *piVar7;
          *(undefined1 *)(iVar11 + 0x16) = *(undefined1 *)(iVar11 + 0x14);
          *(undefined1 *)(iVar11 + 0x14) = 0;
          *(undefined1 *)(iVar11 + 0x12) = 0;
          *(undefined1 *)(iVar11 + 0x13) = 0;
          *(undefined2 *)(iVar11 + 0x10) = 0;
          *piVar7 = 0;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          enableIRQinterrupts((*puVar3 & 1) == 1);
        }
        *puVar3 = *puVar3 >> 1;
        break;
      }
      bVar8 = *(byte *)(iVar4 + 0x10);
    }
  }
  puVar3 = _DAT_0003b6dc;
  uVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = isIRQinterruptsEnabled();
  }
  *_DAT_0003b6dc = *_DAT_0003b6dc << 1 | uVar10;
  piVar7 = _DAT_0003b6d8;
  disableIRQinterrupts();
  bVar8 = *(byte *)(iVar4 + 0x10) & 0xbf;
  *(byte *)(iVar4 + 0x10) = bVar8;
  if (bVar8 == 0x80) {
    if ((char)piVar7[3] != '\0') {
      (*(code *)*_DAT_0003b6e0)(piVar7 + 1,0);
    }
    uVar10 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = isIRQinterruptsEnabled();
    }
    *puVar3 = *puVar3 << 1 | uVar10;
    disableIRQinterrupts();
    iVar11 = *piVar7;
    if (iVar11 != 0) {
      func_0x00055404(*(undefined1 *)(iVar11 + 0x14),0x4c);
      (**(code **)(_DAT_0003b6d4 + extraout_r1_00 * 4))(iVar11);
      iVar11 = *piVar7;
      *(undefined1 *)(iVar11 + 0x16) = *(undefined1 *)(iVar11 + 0x14);
      *(undefined1 *)(iVar11 + 0x14) = 0;
      *(undefined1 *)(iVar11 + 0x12) = 0;
      *(undefined1 *)(iVar11 + 0x13) = 0;
      *(undefined2 *)(iVar11 + 0x10) = 0;
      *piVar7 = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((*puVar3 & 1) == 1);
    }
    *puVar3 = *puVar3 >> 1;
    *(undefined1 *)(iVar4 + 0x10) = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  if (*(char *)(iVar4 + 0x10) != -0x7e) {
    iVar11 = piVar7[0x1d];
    if (iVar11 != 0) {
      if (*(char *)(iVar11 + 0x1e6) != '\x0e') {
        (*(code *)*_DAT_0003b6e4)(*(undefined1 *)(iVar11 + 0x28c),iVar11 + 0x180,0,2,0,0);
        (*(code *)*_DAT_0003b6e8)(piVar7[0x1d]);
      }
      piVar7[0x1d] = 0;
    }
    if (*(char *)(iVar4 + 0x10) == -0x7f) {
      return;
    }
  }
  (*(code *)*_DAT_0003b6f0)(*_DAT_0003b6ec);
  return;
}
