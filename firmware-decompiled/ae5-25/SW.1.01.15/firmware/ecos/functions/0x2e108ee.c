// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a5da、FUN_ram_02e0fc54、FUN_ram_02e6869e、FUN_ram_02e10562，使用字符串 "<DFF preparse>read error"，并访问全局量 LAB_ram_02e10be8，根据条件分支处理。
// 名称：FUN_ram_02e108ee
// 地址：0x2e108ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e108ee(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  int extraout_a1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_gp;
  longlong lVar13;

  uVar11 = 0;
  uVar10 = 4;
  do {
    if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x1a4)) {
      if (*(uint *)(param_1 + 0xc) != *(uint *)(param_1 + 0x1a4)) {
        return 0;
      }
      if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0x1a0)) {
        return 0;
      }
    }
    iVar1 = (**(code **)(param_1 + 0xcc))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
    if (iVar1 != 0) {
      return 0;
    }
    if (param_4 <= uVar11) {
      if (param_4 != uVar11) {
        return 0;
      }
      if (param_3 <= uVar10) {
        return 0;
      }
    }
    if ((*(int *)(param_1 + 0x194) < 1) &&
       ((*(int *)(param_1 + 0x194) != 0 || (*(uint *)(param_1 + 400) < 8)))) {
      *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x198);
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1dec0) + 4);
      (*pcVar5)(param_5,pcVar5,*(uint *)(param_1 + 0x1a0) & 0xfffffe00,
                *(undefined4 *)(param_1 + 0x1a4),0);
      if (extraout_a1 < 0) {
        return 0;
      }
      uVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1dec0))
                        (param_5,*(undefined4 *)(param_1 + 0x19c),0x7800,
                         (code *)**(undefined4 **)(unaff_gp + -0x1dec0));
      *(uint *)(param_1 + 400) = uVar2;
      *(int *)(param_1 + 0x194) = (int)uVar2 >> 0x1f;
      if (((int)uVar2 < 0) || (uVar2 == 0)) {
        FUN_ram_02e6a5da("<DFF preparse>read error");
        return 0;
      }
      uVar6 = *(uint *)(param_1 + 0x1a0) & 0x1ff;
      uVar7 = uVar2 - uVar6;
      *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar6;
      *(uint *)(param_1 + 400) = uVar7;
      *(uint *)(param_1 + 0x194) = -(uint)(uVar2 < uVar7);
    }
    puVar9 = *(uint **)(param_1 + 0x19c);
    lVar13 = FUN_ram_02e0fc54(puVar9[1],puVar9[2]);
    *(longlong *)(puVar9 + 1) = lVar13;
    uVar7 = *(uint *)(param_1 + 0x1a0) + 0xc;
    uVar6 = *(uint *)(param_1 + 400) - 0xc;
    iVar12 = *(int *)(param_1 + 0x1a4) + (uint)(uVar7 < *(uint *)(param_1 + 0x1a0));
    iVar1 = *(int *)(param_1 + 0x194) + -1 + (uint)(uVar6 < *(uint *)(param_1 + 400));
    uVar2 = *puVar9;
    *(uint **)(param_1 + 0x19c) = puVar9 + 3;
    *(uint *)(param_1 + 0x1a0) = uVar7;
    *(int *)(param_1 + 0x1a4) = iVar12;
    *(uint *)(param_1 + 400) = uVar6;
    *(int *)(param_1 + 0x194) = iVar1;
    if (uVar2 == 0x4c4e4843) {
      FUN_ram_02e6869e("[DFF parser]\t\tFCC_CHNL %lld\n");
      *(undefined1 *)(param_1 + 0x104) = **(undefined1 **)(param_1 + 0x19c);
      *(undefined1 *)(param_1 + 0x105) = (*(undefined1 **)(param_1 + 0x19c))[1];
      *(ushort *)(param_1 + 0x104) =
           *(ushort *)(param_1 + 0x104) >> 8 | *(ushort *)(param_1 + 0x104) << 8;
      FUN_ram_02e6869e("[DFF parser]\t\tnChannels :%d\n");
      uVar2 = (uint)*(ushort *)(param_1 + 0x104);
      pcVar4 = "[DFF parser]\t\tnChannels :%d\n";
      *(ushort *)(param_1 + 0x11a) = *(ushort *)(param_1 + 0x104);
LAB_ram_02e10be8:
      FUN_ram_02e6869e(pcVar4,uVar2);
LAB_ram_02e10bec:
      uVar2 = puVar9[1];
      uVar6 = puVar9[2];
      *(uint *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + uVar2;
      uVar8 = *(uint *)(param_1 + 0x1a0) + uVar2;
      *(uint *)(param_1 + 0x1a4) =
           *(int *)(param_1 + 0x1a4) + uVar6 + (uint)(uVar8 < *(uint *)(param_1 + 0x1a0));
      uVar7 = *(uint *)(param_1 + 400);
      uVar2 = uVar7 - uVar2;
      *(uint *)(param_1 + 0x1a0) = uVar8;
      *(uint *)(param_1 + 400) = uVar2;
      *(uint *)(param_1 + 0x194) = (*(int *)(param_1 + 0x194) - uVar6) - (uint)(uVar7 < uVar2);
    }
    else {
      if (0x4c4e4843 < uVar2) {
        if (uVar2 == 0x52504d43) {
          pcVar4 = "[DFF parser]\t\tFCC_CMPR %lld\n";
        }
        else if (uVar2 == 0x53534241) {
          pcVar4 = "[DFF parser]\t\tFCC_ABSS %lld\n";
        }
        else {
          if (uVar2 != 0x4f43534c) goto LAB_ram_02e10c60;
          pcVar4 = "[DFF parser]\t\tFCC_LSCO %lld\n";
        }
        FUN_ram_02e6869e(pcVar4);
        goto LAB_ram_02e10bec;
      }
      if (uVar2 == 0x20205346) {
        FUN_ram_02e6869e("[DFF parser]\t\tFCC_FS %lld\n");
        *(undefined4 *)(param_1 + 0x108) = **(undefined4 **)(param_1 + 0x19c);
        uVar2 = *(uint *)(param_1 + 0x108);
        uVar2 = (uVar2 >> 8 & 0xff) << 0x10 | uVar2 << 0x18 | uVar2 << 0x18 |
                (uVar2 >> 0x10 & 0xff) << 8;
        *(uint *)(param_1 + 0x108) = uVar2;
        if (uVar2 == 0x562200) {
          uVar3 = 7;
LAB_ram_02e10b72:
          *(undefined4 *)(param_1 + 0x11c) = uVar3;
        }
        else {
          if (0x562200 < uVar2) {
            if (uVar2 == 0xac4400) {
              uVar3 = 8;
            }
            else {
              if (uVar2 != 0x1588800) goto LAB_ram_02e10b7c;
              uVar3 = 9;
            }
            goto LAB_ram_02e10b72;
          }
          if (uVar2 == 0x2b1100) {
            uVar3 = 6;
            goto LAB_ram_02e10b72;
          }
LAB_ram_02e10b7c:
          *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
          FUN_ram_02e6869e("[DFF parser]unknown sample frequency [%u]\n");
        }
        pcVar4 = "[DFF parser]\t\tsample rate:%d\n";
        uVar2 = *(uint *)(param_1 + 0x11c);
        goto LAB_ram_02e10be8;
      }
      if (uVar2 == 0x20334449) {
        FUN_ram_02e6869e("[DFF parser]\t\tFCC_ID3 %lld\n");
        FUN_ram_02e10562(param_1,*(undefined4 *)(param_1 + 0x19c),puVar9[1],puVar9[2],param_5);
        goto LAB_ram_02e10bec;
      }
LAB_ram_02e10c60:
      uVar2 = uVar6 - (int)lVar13;
      *(int *)(param_1 + 0x19c) = (int)(puVar9 + 3) + (int)lVar13;
      *(longlong *)(param_1 + 0x1a0) = lVar13 + CONCAT44(iVar12,uVar7);
      *(uint *)(param_1 + 400) = uVar2;
      *(uint *)(param_1 + 0x194) =
           (iVar1 - (int)((ulonglong)lVar13 >> 0x20)) - (uint)(uVar6 < uVar2);
    }
    uVar6 = puVar9[1] + 0xc;
    uVar2 = uVar10 + uVar6;
    uVar11 = uVar11 + (uint)(uVar6 < puVar9[1]) + puVar9[2] + (uint)(uVar2 < uVar10);
    uVar10 = uVar2;
  } while( true );
}
