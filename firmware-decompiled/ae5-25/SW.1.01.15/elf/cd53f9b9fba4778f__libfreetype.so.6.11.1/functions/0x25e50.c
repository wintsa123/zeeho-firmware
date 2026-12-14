// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00025fd2、LAB_00025ec4，根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x17c、0x11c。
// 名称：FUN_00025e50
// 地址：0x25e50
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00025e50(int param_1,uint *param_2)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;

  uVar12 = *param_2;
  if (((uVar12 & 0xffff) < (uint)*(ushort *)(param_1 + 0x50)) &&
     (param_2[1] + 1 < *(int *)(param_1 + 0x17c) + 1U)) {
    uVar6 = *(ushort *)(param_1 + 0x11c);
    uVar7 = (uint)uVar6;
    if (uVar7 < *(ushort *)(param_1 + 0x2c)) {
      uVar14 = *(uint *)(param_1 + 0x134);
      iVar15 = *(int *)(param_1 + 0x140);
      if (param_2[1] == 0xffffffff) {
        uVar3 = *(uint *)(param_1 + 0x148);
        if (*(int *)(param_1 + 0x144) <= (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)))
        {
          uVar3 = 0;
        }
        if (*(short *)(param_1 + 0x15a) == 0) goto LAB_00025fd2;
LAB_00025ec4:
        iVar16 = (uVar12 & 0xffff) * 8;
        piVar13 = (int *)(*(int *)(param_1 + 0x54) + iVar16);
        piVar17 = (int *)(*(int *)(param_1 + 0x30) + uVar7 * 8);
      }
      else {
        uVar3 = (**(code **)(param_1 + 0x250))();
        uVar7 = *(uint *)(param_1 + 0x148);
        iVar8 = uVar3 - uVar7;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < *(int *)(param_1 + 0x144)) {
          if (-1 < (int)uVar3) {
            uVar3 = uVar7;
            goto LAB_00026068;
          }
          uVar3 = -uVar7;
          uVar6 = *(ushort *)(param_1 + 0x11c);
        }
        else {
LAB_00026068:
          uVar6 = *(ushort *)(param_1 + 0x11c);
        }
        uVar7 = (uint)uVar6;
        if (*(short *)(param_1 + 0x15a) != 0) goto LAB_00025ec4;
LAB_00025fd2:
        piVar17 = (int *)(*(int *)(param_1 + 0x30) + uVar7 * 8);
        lVar2 = (longlong)(int)*(short *)(param_1 + 0x12a) * (longlong)(int)uVar3;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x2000);
        iVar8 = *(int *)(param_1 + 0x54);
        iVar16 = (uVar12 & 0xffff) * 8;
        sVar1 = *(short *)(param_1 + 300);
        *(uint *)(iVar8 + (uVar12 & 0xffff) * 8) =
             *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 8) +
             ((uint)lVar2 >> 0xe | (int)((ulonglong)lVar2 >> 0x20) * 0x40000);
        piVar13 = (int *)(iVar8 + iVar16);
        lVar2 = (longlong)(int)sVar1 * (longlong)(int)uVar3;
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x2000);
        iVar9 = *(int *)(param_1 + 0x58);
        piVar13[1] = ((uint)lVar2 >> 0xe | (int)((ulonglong)lVar2 >> 0x20) * 0x40000) + piVar17[1];
        iVar8 = piVar13[1];
        piVar10 = (int *)(iVar9 + iVar16);
        *piVar10 = *piVar13;
        piVar10[1] = iVar8;
      }
      uVar7 = (**(code **)(param_1 + 0x240))(param_1,*piVar13 - *piVar17,piVar13[1] - piVar17[1]);
      iVar8 = (**(code **)(param_1 + 0x23c))
                        (param_1,*(int *)(*(int *)(param_1 + 0x58) + iVar16) -
                                 *(int *)(*(int *)(param_1 + 0x34) +
                                         (uint)*(ushort *)(param_1 + 0x11c) * 8),
                         *(int *)(*(int *)(param_1 + 0x58) + iVar16 + 4) -
                         *(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x11c) * 8
                                 + 4));
      if ((*(char *)(param_1 + 0x13c) != '\0') && ((int)(uVar3 ^ uVar7) < 0)) {
        uVar3 = -uVar3;
      }
      uVar5 = (uint)*(byte *)(param_1 + 0x170);
      if ((int)(uVar5 << 0x1d) < 0) {
        if (*(short *)(param_1 + 0x158) == *(short *)(param_1 + 0x15a)) {
          iVar9 = uVar3 - uVar7;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar15 < iVar9) {
            uVar3 = uVar7;
          }
        }
        uVar4 = (**(code **)(param_1 + 0x238))
                          (param_1,uVar3,*(undefined4 *)(param_1 + (uVar5 & 3) * 4 + 0x108));
        uVar5 = (uint)*(byte *)(param_1 + 0x170);
      }
      else {
        iVar15 = *(int *)(param_1 + (uVar5 & 3) * 4 + 0x108);
        if ((int)uVar3 < 0) {
          uVar3 = uVar3 - iVar15;
          uVar4 = uVar3 & (int)uVar3 >> 0x1f;
        }
        else {
          uVar4 = iVar15 + uVar3;
          uVar11 = uVar4 >> 0x1f;
          if (uVar3 == 0) {
            uVar11 = 0;
          }
          if (uVar11 != 0) {
            uVar4 = 0;
          }
        }
      }
      if ((int)(uVar5 << 0x1c) < 0) {
        if ((int)uVar7 < 0) {
          if ((int)-uVar14 <= (int)uVar4) {
            uVar4 = -uVar14;
          }
        }
        else if ((int)uVar4 < (int)uVar14) {
          uVar4 = uVar14;
        }
      }
      (**(code **)(param_1 + 0x248))(param_1,param_1 + 0x48,uVar12 & 0xffff,uVar4 - iVar8);
      uVar6 = *(ushort *)(param_1 + 0x11c);
      goto LAB_00025f8c;
    }
  }
  else {
    uVar6 = *(ushort *)(param_1 + 0x11c);
  }
  if (*(char *)(param_1 + 0x231) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
LAB_00025f8c:
  *(ushort *)(param_1 + 0x11e) = uVar6;
  *(short *)(param_1 + 0x120) = (short)uVar12;
  if ((int)((uint)*(byte *)(param_1 + 0x170) << 0x1b) < 0) {
    *(short *)(param_1 + 0x11c) = (short)uVar12;
  }
  return;
}
