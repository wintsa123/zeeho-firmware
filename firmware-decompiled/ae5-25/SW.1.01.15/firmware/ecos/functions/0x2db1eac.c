// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db023e、FUN_ram_02d10b6c、FUN_ram_02db16c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db1eac
// 地址：0x2db1eac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db1eac(void)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int unaff_gp;

  iVar5 = FUN_ram_02db023e();
  iVar11 = *(int *)(unaff_gp + -0x1dfa4) * 0x400;
  if (iVar11 != 0) {
    FUN_ram_02d10b6c(iVar11,0,0x58);
    *(undefined1 *)(iVar11 + 0x4e) = 1;
    *(undefined4 *)(iVar11 + 4) = 0x100;
    uVar1 = *(ushort *)(iVar5 + 0x66);
    uVar8 = (uint)uVar1;
    uVar2 = *(ushort *)(iVar5 + 100);
    uVar10 = (uint)uVar2;
    *(undefined4 *)(iVar11 + 0x1c) = 0;
    *(undefined4 *)(iVar11 + 0x20) = 0;
    *(uint *)(iVar11 + 0x14) = uVar8;
    *(uint *)(iVar11 + 0x18) = uVar10;
    uVar6 = (uint)(uVar1 >> 7);
    if ((uVar1 & 0x7f) != 0) {
      uVar6 = uVar6 + 1;
    }
    *(uint *)(iVar11 + 0x40) = uVar6 << 7;
    *(uint *)(iVar11 + 0x44) = uVar10;
    *(undefined1 *)(iVar11 + 0x49) = 0;
    *(undefined1 *)(iVar11 + 0x4a) = 0;
    *(undefined1 *)(iVar11 + 0x4b) = 1;
    *(undefined1 *)(iVar11 + 0x4c) = 0;
    *(undefined1 *)(iVar11 + 0x4d) = 0;
    *(undefined1 *)(iVar11 + 0x4f) = 0;
    *(undefined1 *)(iVar11 + 0x50) = 0;
    iVar7 = (uint)*(byte *)(iVar5 + 0x6c) * (uint)*(byte *)(iVar5 + 0x6f);
    bVar3 = *(char *)(iVar5 + 0x68) != '\x03';
    if (bVar3) {
      *(undefined1 *)(iVar11 + 0x4f) = 1;
    }
    if (iVar7 == 4) {
      if ((uVar1 & 0xf) != 0) {
        uVar8 = (uVar8 & 0xfffffff0) + 0x10;
      }
      if ((uVar2 & 0xf) != 0) {
        uVar10 = (uVar10 & 0xfffffff0) + 0x10;
      }
      bVar4 = 3;
    }
    else if (iVar7 == 2) {
      if (*(char *)(iVar5 + 0x6c) == '\x02') {
        if ((uVar1 & 0xf) != 0) {
          uVar8 = (uVar8 & 0xfffffff0) + 0x10;
        }
        if ((uVar2 & 7) != 0) {
          uVar10 = (uVar10 & 0xfffffff8) + 8;
        }
        bVar4 = 1;
      }
      else {
        if ((uVar1 & 7) != 0) {
          uVar8 = (uVar8 & 0xfffffff8) + 8;
        }
        if ((uVar2 & 0xf) != 0) {
          uVar10 = (uVar10 & 0xfffffff0) + 0x10;
        }
        bVar4 = 2;
      }
    }
    else {
      if ((uVar1 & 7) != 0) {
        uVar8 = (uVar8 & 0xfffffff8) + 8;
      }
      bVar4 = (byte)uVar2 & 7;
      if ((uVar2 & 7) != 0) {
        uVar10 = (uVar10 & 0xfffffff8) + 8;
        bVar4 = 0;
      }
    }
    *(uint *)(iVar11 + 0x14) = uVar8;
    *(uint *)(iVar11 + 0x18) = uVar10;
    if (*(char *)(iVar5 + 0x6d) == '\x02') {
      uVar9 = 4;
    }
    else if (*(char *)(iVar5 + 0x70) == '\x02') {
      uVar9 = 8;
    }
    else if (*(char *)(iVar5 + 0x6c) == '\x04') {
      uVar9 = 1;
    }
    else if (*(char *)(iVar5 + 0x6f) == '\x04') {
      uVar9 = 2;
    }
    else {
      uVar9 = 0;
    }
    *(undefined4 *)(iVar5 + 0x5c) = uVar9;
    uVar9 = *(undefined4 *)(iVar5 + 0x5c);
    *(byte *)(iVar11 + 8) = bVar4;
    *(undefined4 *)(iVar11 + 0x54) = uVar9;
    *(undefined4 *)(iVar11 + 0x2c) = 0x400;
    *(undefined4 *)(iVar11 + 0x30) = 0x400;
    *(undefined1 *)(iVar11 + 0x34) = 0;
    *(bool *)(iVar11 + 9) = bVar3;
    FUN_ram_02db16c4(iVar11);
  }
  return;
}
