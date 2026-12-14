// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc633a、FUN_ram_02dc6316、FUN_ram_02dc6358，操作全局量 LAB_ram_02dc64fc、LAB_ram_02dc6734，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc64da
// 地址：0x2dc64da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc64da(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  ushort uVar8;
  int unaff_gp;

  *(undefined1 *)(param_1 + 0x80) = 0;
LAB_ram_02dc64fc:
  uVar5 = FUN_ram_02dc633a(param_1,1);
  if (uVar5 == 4) {
    sVar2 = FUN_ram_02dc633a(param_1,2);
    *(short *)(param_1 + 0x7a) = sVar2;
    *(short *)(param_2 + 0x54) = sVar2 << 8;
    bVar1 = *(byte *)(param_1 + 0x80) | 0x10;
  }
  else {
    if (uVar5 < 5) {
      if (uVar5 == 1) {
        uVar8 = *(ushort *)(unaff_gp + -0xa68);
        *(undefined2 *)(param_1 + 0x6a) = 1;
        *(ushort *)(unaff_gp + -0xa68) = uVar8 & 0x3fe7 | 0x8010;
        bVar1 = *(byte *)(param_1 + 0x80);
        *(undefined1 *)(unaff_gp + -0xa6a) = *(undefined1 *)(unaff_gp + -0xaa8);
        bVar1 = bVar1 | 2;
        *(ushort *)(unaff_gp + -0xa68) = *(ushort *)(unaff_gp + -0xa68) | 1;
        goto LAB_ram_02dc6734;
      }
      if (uVar5 == 0) {
        uVar8 = *(ushort *)(unaff_gp + -0xa68);
        *(undefined2 *)(param_1 + 0x6a) = 0x4001;
        *(ushort *)(unaff_gp + -0xa68) = uVar8 & 0x3fe6 | 0x4011;
        *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) | 1;
        *(undefined1 *)(unaff_gp + -0xa6a) = 1;
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 == 3) {
            sVar2 = FUN_ram_02dc633a(param_1,2);
            *(short *)(param_1 + 0x78) = sVar2;
            *(short *)(param_2 + 0x52) = sVar2 << 8;
            bVar1 = *(byte *)(param_1 + 0x80) | 8;
            goto LAB_ram_02dc6734;
          }
          goto LAB_ram_02dc67bc;
        }
        *(undefined2 *)(param_1 + 0x6a) = 0;
        *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) | 4;
        *(ushort *)(unaff_gp + -0xa68) = *(ushort *)(unaff_gp + -0xa68) & 0xfffe;
        *(ushort *)(unaff_gp + -0xa68) = *(ushort *)(unaff_gp + -0xa68) & 0xfffe;
      }
      goto LAB_ram_02dc64fc;
    }
    if (uVar5 == 6) {
      iVar6 = FUN_ram_02dc633a(param_1,2);
      uVar4 = FUN_ram_02dc6316(param_1,(uint)*(ushort *)(param_2 + 0x70) + iVar6);
      *(undefined2 *)(param_1 + 0x40) = uVar4;
      iVar6 = FUN_ram_02dc633a(param_1,2);
      uVar4 = FUN_ram_02dc6316(param_1,(uint)*(ushort *)(param_2 + 0x70) + iVar6);
      *(undefined2 *)(param_1 + 0x42) = uVar4;
      bVar1 = *(byte *)(param_1 + 0x80) | 0x40;
    }
    else {
      if (uVar5 < 6) {
        uVar5 = FUN_ram_02dc633a(param_1,3);
        uVar8 = (ushort)(uVar5 >> 0xc);
        if ((*(int *)(unaff_gp + -0x1fd78) < 0x2d1) && (*(int *)(unaff_gp + -0x1fd7c) < 0x241)) {
          uVar8 = uVar8 & 0x3ff;
          uVar3 = (ushort)uVar5 & 0x3ff;
        }
        else {
          uVar8 = uVar8 & 0xfff;
          uVar3 = (ushort)uVar5 & 0xfff;
        }
        *(ushort *)(param_1 + 0x38) = uVar3;
        *(ushort *)(param_1 + 0x36) = uVar8;
        *(ushort *)(unaff_gp + -0xa6c) = (uVar3 + 1) - uVar8;
        uVar5 = FUN_ram_02dc633a(param_1,3);
        uVar8 = (ushort)(uVar5 >> 0xc);
        if ((*(int *)(unaff_gp + -0x1fd78) < 0x2d1) && (*(int *)(unaff_gp + -0x1fd7c) < 0x241)) {
          uVar8 = uVar8 & 0x3fe;
          uVar3 = (ushort)uVar5 & 0x3ff;
        }
        else {
          uVar8 = uVar8 & 0xffe;
          uVar3 = (ushort)uVar5 & 0xfff;
        }
        *(ushort *)(param_1 + 0x3c) = uVar3;
        *(ushort *)(param_1 + 0x3a) = uVar8;
        iVar6 = *(int *)(unaff_gp + -0xac0);
        *(undefined2 *)(param_2 + 0x46) = 0;
        *(undefined2 *)(param_2 + 0x48) = 0;
        uVar7 = 2;
        if (iVar6 != 0) {
          uVar7 = 1;
        }
        *(undefined1 *)(param_1 + 0x7e) = uVar7;
        bVar1 = *(byte *)(param_1 + 0x80) | 0x20;
        goto LAB_ram_02dc6734;
      }
      if (uVar5 != 7) {
        if (uVar5 == 0xff) {
          if ((*(byte *)(param_1 + 0x80) & 0x78) != 0) {
            *(undefined1 *)(param_1 + 0x7f) = 2;
          }
          *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(param_1 + 0x14);
          if (*(short *)(param_1 + 0x28) != 0) {
            *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + *(short *)(param_1 + 0x28);
            *(undefined2 *)(param_1 + 0x28) = 0;
          }
          sVar2 = *(short *)(param_1 + 0x1e);
          if (*(short *)(param_1 + 0x1c) != sVar2) {
            *(short *)(param_1 + 0x1a) = sVar2;
            *(short *)(param_1 + 0x1c) = sVar2;
            iVar6 = FUN_ram_02dc633a(param_1,2);
            *(int *)(param_1 + 8) = *(int *)(param_2 + 100) + iVar6 * 0x400;
            iVar6 = FUN_ram_02dc633a(param_1,2);
            uVar4 = FUN_ram_02dc6316(param_1,(uint)*(ushort *)(param_2 + 0x70) + iVar6);
            *(undefined2 *)(param_1 + 0x1e) = uVar4;
            return;
          }
          *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + *(short *)(param_2 + 0x76);
          *(undefined4 *)(param_1 + 8) = 0xffffffff;
        }
LAB_ram_02dc67bc:
        FUN_ram_02dc6358(param_1,*(undefined2 *)(param_2 + 0x74));
        return;
      }
      iVar6 = FUN_ram_02dc633a(param_1,2);
      *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x1a);
      *(short *)(param_1 + 0x62) = (short)iVar6 + -2;
      uVar4 = FUN_ram_02dc6316(param_1,iVar6 + (*(ushort *)(param_1 + 0x1a) - 2));
      *(undefined2 *)(param_1 + 0x1a) = uVar4;
      *(ushort *)(unaff_gp + -0xa68) = *(ushort *)(unaff_gp + -0xa68) | 2;
      bVar1 = *(byte *)(param_1 + 0x80) | 0x80;
    }
  }
LAB_ram_02dc6734:
  *(byte *)(param_1 + 0x80) = bVar1;
  goto LAB_ram_02dc64fc;
}
