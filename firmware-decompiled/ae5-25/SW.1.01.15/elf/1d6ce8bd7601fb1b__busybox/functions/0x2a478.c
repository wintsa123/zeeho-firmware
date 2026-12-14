// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c54、FUN_00025ee0、FUN_00091952、FUN_0002a780、FUN_0002a1e0，使用字符串 "Unexpected token"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0002a478
// 地址：0x2a478
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002a478(void)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;

  do {
    uVar3 = FUN_00029c54(0x7c3bd425);
    puVar1 = DAT_000d9a80;
  } while ((int)(uVar3 << 0x10) < 0);
  if ((int)(uVar3 << 0x13) < 0) {
    while (iVar4 = FUN_00029c54(0x7c3bf425), iVar4 != 0x2000) {
      if (-1 < (int)(DAT_000d9a80[1] << 0x10)) {
        FUN_00025ee0();
        FUN_0002a478();
      }
    }
    return;
  }
  if ((uVar3 & 0x7c38c425) == 0) {
    uVar3 = *DAT_000d9a80;
    uVar8 = uVar3 & 0xff00;
    if (uVar8 == 0x3300) {
      uVar2 = FUN_00091952();
      iVar4 = FUN_0002a780(0);
      *(undefined4 *)(iVar4 + 8) = uVar2;
      return;
    }
    if (uVar8 < 0x3301) {
      if (uVar8 == 0x3200) {
        FUN_00029c54(1);
        puVar5 = (uint *)FUN_0002a1e0(0x4002);
        if (-1 < (int)(puVar1[1] << 0x1e)) {
          iVar4 = FUN_00025fdc(0x10200);
          *(uint **)(iVar4 + 8) = puVar5;
          iVar4 = FUN_0002a1e0(0x4000);
          FUN_0002a1e0(2);
          puVar7 = (undefined4 *)FUN_0002a780();
          puVar7[2] = iVar4;
          if (iVar4 == 0) {
            *puVar7 = 0x200;
            return;
          }
          return;
        }
        if ((puVar5 == (uint *)0x0) || ((*puVar5 & 0xff00) != 0x1b00)) {
                    /* WARNING: Subroutine does not return */
          FUN_00025f94("Unexpected token");
        }
        iVar4 = FUN_00025fdc(&LAB_00030600);
        *(uint *)(iVar4 + 8) = puVar5[2];
        *(uint *)(iVar4 + 0xc) = puVar5[3];
        puVar7 = (undefined4 *)FUN_0002a780(0);
        *puVar7 = 0x10e00;
        puVar7[2] = puVar5[2];
        return;
      }
      if (uVar8 < 0x3201) {
        if (uVar8 == 0x3100) {
          iVar4 = FUN_00025fdc(0x200);
          iVar6 = FUN_0002a780(0);
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar6 + 0x10);
          FUN_00029c54(0x20000);
          uVar2 = FUN_00091952();
          *(undefined4 *)(iVar6 + 8) = uVar2;
          return;
        }
        if (uVar8 < 0x3101) {
          if (uVar8 == 0x3000) {
            iVar4 = FUN_00025fdc(0x10700);
            uVar2 = FUN_00091952();
            *(undefined4 *)(iVar4 + 8) = uVar2;
            FUN_0002a478();
            iVar6 = FUN_00025fdc(0x200);
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(puVar1[-0x17] + 4);
            iVar4 = FUN_00029c54(0x7c3ff425);
            if (iVar4 == 0x40000) {
              FUN_0002a478();
              *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(puVar1[-0x17] + 4);
              return;
            }
LAB_0002a53a:
            FUN_00025ee0();
            return;
          }
          if (0x3000 < uVar8) goto LAB_0002a44c;
          if (uVar8 == 0x900) {
            iVar4 = FUN_00025fdc(0x200);
            uVar3 = puVar1[-0x15];
          }
          else {
            if (0x900 < uVar8) goto LAB_0002a44c;
            if (uVar8 != 0x800) {
              if ((uVar8 < 0x801) && ((uVar3 & 0xfe00) == 0x400)) {
                puVar5 = (uint *)FUN_00025fdc();
                uVar3 = FUN_0002a1e0(0xe008);
                puVar5[2] = uVar3;
                if ((int)(puVar1[1] << 0x1c) < 0) {
                  *puVar5 = *puVar5 | *puVar1;
                  uVar3 = FUN_0002a1e0(0xe000);
                  puVar5[3] = uVar3;
                }
                if (-1 < (int)(puVar1[1] << 0x12)) {
                  return;
                }
                goto LAB_0002a53a;
              }
              goto LAB_0002a44c;
            }
            iVar4 = FUN_00025fdc(0x200);
            uVar3 = puVar1[-0x16];
          }
          *(uint *)(iVar4 + 0x10) = uVar3;
          uVar3 = *puVar1;
        }
      }
    }
  }
  else {
    FUN_00025ee0();
    uVar3 = 0x10200;
  }
LAB_0002a44c:
  iVar4 = FUN_00025fdc(uVar3);
  uVar2 = FUN_0002a1e0(0xe000);
  *(undefined4 *)(iVar4 + 8) = uVar2;
  if ((int)(DAT_000d9a80[1] << 0x12) < 0) {
    FUN_00025ee0();
    return;
  }
  return;
}
