// 功能：创建 bbt。
// 名称：create_bbt
// 地址：0xc0614106
// 组件：Linux
// 反编译器：Ghidra 12.2

int create_bbt(int param_1,int param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_58;
  uint uStack_54;
  undefined4 auStack_48 [3];
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  printk(&DAT_c076ebc0);
  if ((*param_3 & 0x8000) == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
  }
  if (param_4 == -1) {
    uVar2 = *(uint *)(param_1 + 0x2a4);
    uVar6 = 0;
    uVar8 = 0;
    uVar9 = 0;
    uVar4 = *(uint *)(param_1 + 0xc) << (0x20 - uVar2 & 0xff);
    uVar2 = *(uint *)(param_1 + 8) >> (uVar2 & 0xff) | uVar4 |
            *(uint *)(param_1 + 0xc) >> (uVar2 - 0x20 & 0xff);
  }
  else {
    if (*(int *)(param_1 + 0x2ac) <= param_4) {
      printk(&DAT_c076ebe4,param_4 + 1);
      return -0x16;
    }
    uVar9 = *(uint *)(param_1 + 0x2a4);
    uVar2 = *(uint *)(param_1 + 0x2b0) >> (uVar9 & 0xff) |
            *(uint *)(param_1 + 0x2b4) << (0x20 - uVar9 & 0xff) |
            *(uint *)(param_1 + 0x2b4) >> (uVar9 - 0x20 & 0xff);
    uVar6 = uVar2 * param_4;
    uVar2 = uVar2 + uVar6;
    uVar4 = (int)uVar6 >> 0x1f;
    uVar8 = uVar6 << (uVar9 & 0xff);
    uVar9 = uVar4 << (uVar9 & 0xff) | uVar6 << (uVar9 - 0x20 & 0xff) |
            uVar6 >> (0x20 - uVar9 & 0xff);
  }
  if (*(int *)(param_1 + 0x298) << 0xf < 0) {
    uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14) * uVar5;
    bVar10 = CARRY4(uVar8,uVar4);
    uVar8 = uVar8 + uVar4;
    uVar9 = uVar9 + bVar10;
    uVar4 = uVar5;
  }
  do {
    if ((int)uVar2 <= (int)uVar6) {
      return 0;
    }
    if ((*param_3 & 0x40000) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06141f6);
      (*pcVar1)();
    }
    uStack_3c = *(undefined4 *)(param_1 + 0x1c);
    uVar7 = 0;
    auStack_48[0] = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_58 = uVar8;
    uStack_54 = uVar9;
    iStack_2c = param_2;
    do {
      iVar3 = mtd_read_oob(param_1,uVar4,uStack_58,uStack_54,auStack_48);
      if ((iVar3 != -0x75 && iVar3 != 0) && (iVar3 != -0x4a)) {
        if (iVar3 < 0) {
          return iVar3;
        }
LAB_c0614256:
        *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar6 >> 2)) =
             (byte)(3 << ((uVar6 & 3) << 1)) |
             *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar6 >> 2));
        printk(&DAT_c076ec18,uVar6,uVar8,uVar9);
        *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
        uVar4 = extraout_r1;
        break;
      }
      iVar3 = memcmp((void *)(param_3[9] + param_2),(void *)param_3[0x10],param_3[0xd]);
      if (iVar3 != 0) goto LAB_c0614256;
      uVar7 = uVar7 + 1;
      uVar4 = uStack_58 + *(uint *)(param_1 + 0x14);
      uStack_54 = uStack_54 + CARRY4(uStack_58,*(uint *)(param_1 + 0x14));
      uStack_58 = uVar4;
    } while (uVar5 != uVar7);
    uVar6 = uVar6 + 1;
    uVar7 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
    bVar10 = CARRY4(uVar8,uVar7);
    uVar8 = uVar8 + uVar7;
    uVar9 = uVar9 + ((int)uVar7 >> 0x1f) + (uint)bVar10;
  } while( true );
}
