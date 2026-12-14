// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d88324，根据条件分支处理，读写参数对象字段，使用常量 0x174。
// 名称：FUN_ram_02d881fe
// 地址：0x2d881fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d881fe(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar9 = param_1[3];
  iVar3 = param_1[1];
  iVar2 = *(int *)(iVar9 + 0x174);
  iVar5 = param_1[2];
  iVar4 = (int)*(short *)(iVar2 + 0x10);
  if (*(char *)(iVar2 + 0xe) < '\0') {
    iVar8 = iVar5 - iVar3;
    iVar6 = 0x10 - iVar4;
    uVar7 = iVar6 * (uint)(iVar6 < iVar8) | iVar8 * (uint)(iVar8 <= iVar6);
    iVar3 = iVar3 + uVar7;
    *(uint *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) - uVar7;
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - uVar7;
    }
    if (iVar5 <= iVar3) goto LAB_ram_02d88324;
    param_1[1] = iVar3;
    *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0x7f;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    iVar4 = 0;
  }
  if ((*(byte *)(iVar2 + 0xe) >> 6 & 1) != 0) {
    if (*(short *)(iVar2 + 10) == 0) {
      if (iVar5 <= iVar3) {
        return 0;
      }
      iVar6 = *(int *)(iVar2 + 0x1c);
      bVar1 = *(byte *)(*param_1 + iVar3);
      iVar3 = iVar3 + 1;
      *(ushort *)(iVar2 + 10) = (ushort)bVar1;
      param_1[1] = iVar3;
      *(int *)(iVar2 + 0x1c) = iVar6 + -1;
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
      }
      if (bVar1 == 0) {
        *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0xbf;
      }
    }
    iVar8 = iVar5 - iVar3;
    iVar6 = *(short *)(iVar2 + 10) - iVar4;
    uVar7 = iVar8 * (uint)(iVar8 < iVar6) | iVar6 * (uint)(iVar6 <= iVar8);
    iVar3 = iVar3 + uVar7;
    *(uint *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) - uVar7;
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - uVar7;
    }
    if (iVar5 <= iVar3) goto LAB_ram_02d88324;
    param_1[1] = iVar3;
    *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0xbf;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    iVar4 = 0;
  }
  if ((*(byte *)(iVar2 + 0xe) >> 5 & 1) != 0) {
    iVar8 = iVar5 - iVar3;
    iVar6 = 2 - iVar4;
    uVar7 = iVar8 * (uint)(iVar8 < iVar6) | iVar6 * (uint)(iVar6 <= iVar8);
    iVar3 = iVar3 + uVar7;
    *(uint *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) - uVar7;
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - uVar7;
    }
    if (iVar5 <= iVar3) goto LAB_ram_02d88324;
    param_1[1] = iVar3;
    *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0xdf;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    iVar4 = 0;
  }
  if ((*(byte *)(iVar2 + 0xe) >> 4 & 1) != 0) {
    iVar8 = iVar5 - iVar3;
    iVar6 = 2 - iVar4;
    uVar7 = iVar8 * (uint)(iVar8 < iVar6) | iVar6 * (uint)(iVar6 <= iVar8);
    iVar3 = iVar3 + uVar7;
    *(uint *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) - uVar7;
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - uVar7;
    }
    if (iVar5 <= iVar3) {
LAB_ram_02d88324:
      *(short *)(iVar2 + 0x10) = (short)iVar4 + (short)uVar7;
      param_1[1] = iVar3;
      return 0;
    }
    param_1[1] = iVar3;
    *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0xef;
    *(undefined2 *)(iVar2 + 0x10) = 0;
  }
  if ((*(byte *)(iVar2 + 0xe) & 1) != 0) {
    if (iVar5 <= iVar3) {
      return 0;
    }
    param_1[1] = iVar3 + 1;
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + -1;
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
    }
    *(code **)(iVar9 + 8) = FUN_ram_02d88372;
  }
  return 1;
}
