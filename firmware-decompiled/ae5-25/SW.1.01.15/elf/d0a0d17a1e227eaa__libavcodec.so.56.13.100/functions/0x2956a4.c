// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00293af8、FUN_0010e578、FUN_00295558、FUN_00294820、av_log，使用字符串 " error while decoding block: %d x %d (%d) "，并访问全局量 DAT_00ac8ae4，根据条件分支处理。
// 名称：FUN_002956a4
// 地址：0x2956a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002956a4(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar6 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  iVar4 = *(int *)(param_1 + 0x66c);
  if (*(int *)(param_1 + 0x7a8) != 2) {
    uVar5 = *(uint *)(param_1 + 0x170c);
    *(undefined4 *)(param_1 + 0x10b8) = 1;
    uVar3 = *(uint *)(param_1 + 0x1714);
    uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar5 >> 3));
    uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << (uVar5 & 7)) >> 0x17;
    iVar11 = (int)*(short *)(DAT_00ac8ae4 + uVar7 * 4);
    iVar8 = (int)*(short *)(DAT_00ac8ae4 + uVar7 * 4 + 2);
    if (iVar8 < 0) {
      uVar5 = uVar5 + 9;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
      uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar5 >> 3));
      iVar8 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18) << (uVar5 & 7)) >> (iVar8 + 0x20U & 0xff)) + iVar11;
      iVar11 = (int)*(short *)(DAT_00ac8ae4 + iVar8 * 4);
      iVar8 = (int)*(short *)(DAT_00ac8ae4 + iVar8 * 4 + 2);
    }
    uVar7 = uVar5 + iVar8;
    if (uVar3 <= uVar5 + iVar8) {
      uVar7 = uVar3;
    }
    *(uint *)(param_1 + 0x170c) = uVar7;
    if (iVar11 < 0) {
      return 0xffffffff;
    }
    uVar3 = 0;
    uVar5 = 0;
    do {
      uVar10 = 5 - uVar3;
      uVar7 = iVar11 >> (uVar10 & 0xff) & 1;
      if (uVar3 < 4) {
        uVar9 = FUN_00293af8(param_1,uVar3,&local_34);
        uVar7 = uVar7 ^ uVar9;
        *local_34 = (char)uVar7;
        uVar5 = uVar5 | uVar7 << (uVar10 & 0xff);
      }
      else {
        uVar5 = uVar5 | uVar7 << (uVar10 & 0xff);
        if (uVar3 == 5) goto code_r0x00295772;
      }
      uVar3 = uVar3 + 1;
    } while( true );
  }
  if (*(int *)(param_1 + 0x16d8) == 0) {
    iVar8 = *(int *)(param_1 + 0x1704);
    uVar3 = *(uint *)(param_1 + 0x1714);
    uVar10 = *(uint *)(param_1 + 0x170c);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x1704);
    uVar7 = *(uint *)(param_1 + 0x170c);
    uVar3 = *(uint *)(param_1 + 0x1714);
    uVar5 = uVar7;
    if ((int)uVar7 < (int)uVar3) {
      uVar5 = uVar7 + 1;
    }
    bVar1 = *(byte *)(iVar8 + (uVar7 >> 3));
    uVar10 = uVar7;
    if ((int)uVar7 < (int)uVar3) {
      uVar10 = uVar5;
    }
    *(uint *)(param_1 + 0x170c) = uVar5;
    if ((int)(((uint)bVar1 << (uVar7 & 7)) << 0x18) < 0) {
      *(undefined4 *)(param_1 + 0x10b8) = 0;
      *(undefined4 *)(param_1 + 0xdcc) = 0;
      *(undefined4 *)(param_1 + 0xdd0) = 0;
      *(undefined4 *)(param_1 + 0xdd4) = 0;
      *(undefined4 *)(param_1 + 0xdc8) = 1;
      *(undefined4 *)(param_1 + 0x764) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      *(undefined4 *)(iVar4 + iVar6 * 4) = 0x3808;
      return 0;
    }
  }
  uVar5 = *(uint *)(iVar8 + (uVar10 >> 3));
  uVar7 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar10 & 7)) >> 0x17;
  uVar5 = (uint)*(short *)(DAT_00ac9b54 + uVar7 * 4);
  iVar12 = (int)*(short *)(DAT_00ac9b54 + uVar7 * 4 + 2);
  iVar11 = iVar12;
  if (iVar12 < 0) {
    uVar10 = uVar10 + 9;
    if (uVar3 <= uVar10) {
      uVar10 = uVar3;
    }
    uVar7 = *(uint *)(iVar8 + (uVar10 >> 3));
    iVar11 = uVar5 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar10 & 7)) >> (iVar12 + 0x20U & 0xff));
    uVar5 = (uint)*(short *)(DAT_00ac9b54 + iVar11 * 4);
    iVar11 = (int)*(short *)(DAT_00ac9b54 + iVar11 * 4 + 2);
    if (iVar11 < 0) {
      uVar10 = uVar10 - iVar12;
      if (uVar3 <= uVar10) {
        uVar10 = uVar3;
      }
      uVar7 = *(uint *)(iVar8 + (uVar10 >> 3));
      iVar8 = uVar5 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) << (uVar10 & 7)) >> (iVar11 + 0x20U & 0xff));
      uVar5 = (uint)*(short *)(DAT_00ac9b54 + iVar8 * 4);
      iVar11 = (int)*(short *)(DAT_00ac9b54 + iVar8 * 4 + 2);
    }
  }
  if (iVar11 + uVar10 <= uVar3) {
    uVar3 = iVar11 + uVar10;
  }
  *(uint *)(param_1 + 0x170c) = uVar3;
  if ((int)uVar5 < 0) {
    return 0xffffffff;
  }
  uVar3 = ~((int)uVar5 >> 6) & 1;
  uVar5 = uVar5 & 0x3f;
  *(uint *)(param_1 + 0x10b8) = uVar3;
joined_r0x0029577a:
  if (uVar3 == 0) {
    iVar8 = 0;
    if (*(int *)(param_1 + 0x16ec) != 0 && uVar5 != 0) {
      uVar3 = *(uint *)(param_1 + 0x170c);
      uVar7 = -((int)(((uint)*(byte *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3)) << (uVar3 & 7)) <<
                     0x18) >> 0x1f);
      if ((int)uVar3 < *(int *)(param_1 + 0x1714)) {
        uVar10 = uVar3 + 1;
        *(uint *)(param_1 + 0x170c) = uVar10;
        if (uVar7 != 0) {
          uVar7 = uVar10 >> 3;
          uVar9 = uVar10 & 7;
          if ((int)uVar10 < *(int *)(param_1 + 0x1714)) {
            uVar10 = uVar3 + 2;
          }
          uVar7 = ((uint)*(byte *)(*(int *)(param_1 + 0x1704) + uVar7) << uVar9 & 0xff) >> 7;
          goto LAB_00295a58;
        }
      }
      else {
        uVar10 = uVar3;
        if (uVar7 != 0) {
LAB_00295a58:
          iVar8 = uVar7 + 1;
          *(uint *)(param_1 + 0x170c) = uVar10;
        }
      }
      *(int *)(param_1 + 0x16cc) = iVar8;
      *(int *)(param_1 + 0x16d0) = iVar8;
    }
    FUN_0010e578(param_1,0,0,&local_30,local_2c);
    iVar8 = FUN_00295558(param_1,&local_30,local_2c);
    if (iVar8 < 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0xdc8) = 1;
    *(undefined4 *)(param_1 + 0xdd0) = local_30;
    *(undefined4 *)(param_1 + 0xdcc) = 0;
    *(undefined4 *)(param_1 + 0xdd4) = local_2c[0];
    *(undefined4 *)(iVar4 + iVar6 * 4) = 0x3008;
    goto LAB_00295804;
  }
  uVar3 = *(uint *)(param_1 + 0x170c);
  iVar8 = *(int *)(param_1 + 0x1704);
  uVar7 = uVar3 & 7;
  bVar1 = *(byte *)(iVar8 + (uVar3 >> 3));
  if ((int)uVar3 < *(int *)(param_1 + 0x1714)) {
    uVar3 = uVar3 + 1;
  }
  *(uint *)(param_1 + 0x170c) = uVar3;
  *(uint *)(param_1 + 0xc) = ((uint)bVar1 << uVar7 & 0xff) >> 7;
  *(undefined4 *)(iVar4 + iVar6 * 4) = 1;
  if (*(int *)(param_1 + 0x16fc) != 0) {
    uVar7 = *(uint *)(param_1 + 0x170c);
    uVar3 = *(uint *)(iVar8 + (uVar7 >> 3));
    uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18) << (uVar7 & 7)) >> 0x1d;
    sVar2 = *(short *)(DAT_00ac9b14 + uVar3 * 4);
    uVar7 = (int)*(short *)(DAT_00ac9b14 + uVar3 * 4 + 2) + uVar7;
    uVar3 = *(uint *)(param_1 + 0x1714);
    if (uVar7 <= *(uint *)(param_1 + 0x1714)) {
      uVar3 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar3;
    *(int *)(param_1 + 0x15e4) = (int)sVar2;
  }
  if (*(int *)(param_1 + 0x16ec) == 0 || uVar5 == 0) goto LAB_00295804;
  uVar3 = *(uint *)(param_1 + 0x170c);
  uVar7 = -((int)(((uint)*(byte *)(iVar8 + (uVar3 >> 3)) << (uVar3 & 7)) << 0x18) >> 0x1f);
  if ((int)uVar3 < *(int *)(param_1 + 0x1714)) {
    uVar10 = uVar3 + 1;
    *(uint *)(param_1 + 0x170c) = uVar10;
    if (uVar7 != 0) {
      uVar7 = uVar10 >> 3;
      uVar9 = uVar10 & 7;
      if ((int)uVar10 < *(int *)(param_1 + 0x1714)) {
        uVar10 = uVar3 + 2;
      }
      uVar7 = ((uint)*(byte *)(iVar8 + uVar7) << uVar9 & 0xff) >> 7;
      goto LAB_00295a8c;
    }
  }
  else {
    uVar10 = uVar3;
    if (uVar7 != 0) {
LAB_00295a8c:
      uVar7 = uVar7 + 1;
      *(uint *)(param_1 + 0x170c) = uVar10;
    }
  }
  *(uint *)(param_1 + 0x16cc) = uVar7;
  *(uint *)(param_1 + 0x16d0) = uVar7;
LAB_00295804:
  iVar4 = 0;
  (**(code **)(param_1 + 0x7ec))(*(undefined4 *)(param_1 + 0x17e4));
  do {
    iVar6 = FUN_00294820(param_1,param_2,iVar4,(int)uVar5 >> (5U - iVar4 & 0xff) & 1,0);
    if (iVar6 < 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"\nerror while decoding block: %d x %d (%d)\n",
             *(undefined4 *)(param_1 + 0x10ac),*(undefined4 *)(param_1 + 0x10b0),iVar4);
      return 0xffffffff;
    }
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 0x80;
  } while (iVar4 != 6);
  return 0;
code_r0x00295772:
  uVar3 = *(uint *)(param_1 + 0x10b8);
  goto joined_r0x0029577a;
}
