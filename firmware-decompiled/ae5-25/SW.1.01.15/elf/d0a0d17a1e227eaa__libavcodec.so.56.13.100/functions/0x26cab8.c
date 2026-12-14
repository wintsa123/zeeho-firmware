// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_002672c8、av_log、packet、FUN_003e7f94，使用字符串 "marker does not match f_code "，并访问全局量 LAB_0026cbce，根据条件分支处理。
// 名称：FUN_0026cab8
// 地址：0x26cab8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0026cab8(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;

  uVar5 = *(uint *)(param_1 + 0x170c);
  if (*(int *)(param_1 + 0x1710) + -0x13 <= (int)uVar5) {
    return 0xffffffff;
  }
  iVar8 = LZCOUNT(*(int *)(param_1 + 0x2dc) - 1U | 1);
  puVar7 = (uint *)(param_1 + 0x170c);
  iVar6 = 0;
  do {
    uVar4 = uVar5 >> 3;
    uVar9 = uVar5 & 7;
    uVar5 = uVar5 + 1;
    bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar4);
    *puVar7 = uVar5;
    if ((int)(((uint)bVar1 << uVar9) << 0x18) < 0) break;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x20);
  iVar2 = FUN_002672c8(param_1);
  if (iVar2 != iVar6) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"marker does not match f_code\n");
    return 0xffffffff;
  }
  iVar6 = *(int *)(param_1 + 0x19b4);
  if (iVar6 == 0) {
    iVar2 = *(int *)(param_1 + 0x1704);
    uVar4 = *(uint *)(param_1 + 0x170c);
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x170c);
    iVar2 = *(int *)(param_1 + 0x1704);
    uVar4 = uVar5 + 1;
    bVar1 = *(byte *)(iVar2 + (uVar5 >> 3));
    *(uint *)(param_1 + 0x170c) = uVar4;
    uVar5 = ((uint)bVar1 << (uVar5 & 7) & 0xff) >> 7;
  }
  uVar9 = (0x20 - iVar8) + uVar4;
  uVar3 = *(uint *)(iVar2 + (uVar4 >> 3));
  *(uint *)(param_1 + 0x170c) = uVar9;
  uVar4 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << (uVar4 & 7)) >> iVar8;
  if (*(int *)(param_1 + 0x2dc) <= (int)uVar4) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"illegal mb_num in video packet (%d %d) \n",uVar4,
           *(int *)(param_1 + 0x2dc));
    return 0xffffffff;
  }
  uVar10 = FUN_003e7f94(uVar4,*(undefined4 *)(param_1 + 0x2c4));
  *(int *)(param_1 + 0x10ac) = (int)((ulonglong)uVar10 >> 0x20);
  *(int *)(param_1 + 0x10b0) = (int)uVar10;
  if (iVar6 != 2) {
    uVar3 = uVar9 & 7;
    uVar4 = *(uint *)(iVar2 + (uVar9 >> 3));
    uVar9 = uVar9 + *(int *)(param_1 + 0x1648);
    *(uint *)(param_1 + 0x170c) = uVar9;
    uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18) << uVar3) >> (0x20U - *(int *)(param_1 + 0x1648) & 0xff);
    if (uVar4 != 0) {
      *(uint *)(param_1 + 0x788) = uVar4;
      *(uint *)(param_1 + 0x78c) = uVar4;
    }
    if (iVar6 == 0) {
      uVar5 = uVar9 >> 3;
      uVar4 = uVar9 & 7;
      uVar9 = uVar9 + 1;
      bVar1 = *(byte *)(iVar2 + uVar5);
      *(uint *)(param_1 + 0x170c) = uVar9;
      uVar5 = ((uint)bVar1 << uVar4 & 0xff) >> 7;
    }
  }
  if (uVar5 == 0) goto LAB_0026cbce;
  do {
    uVar5 = uVar9;
    uVar9 = uVar5 + 1;
    bVar1 = *(byte *)(iVar2 + (uVar5 >> 3));
    *puVar7 = uVar9;
  } while ((int)(((uint)bVar1 << (uVar5 & 7)) << 0x18) < 0);
  uVar5 = uVar5 + 2;
  bVar1 = *(byte *)(iVar2 + (uVar9 >> 3));
  *puVar7 = uVar5;
  uVar4 = (uint)bVar1 << (uVar9 & 7);
  if (-1 < (int)(uVar4 << 0x18)) {
    av_log((uVar4 & 0xff) >> 7,0x20,"Marker bit missing %s\n",
           "before time_increment in video packed header");
    uVar5 = *puVar7;
    iVar2 = *(int *)(param_1 + 0x1704);
  }
  uVar5 = uVar5 + *(int *)(param_1 + 0x19b0);
  *(uint *)(param_1 + 0x170c) = uVar5;
  iVar6 = uVar5 + 1;
  bVar1 = *(byte *)(iVar2 + (uVar5 >> 3));
  *(int *)(param_1 + 0x170c) = iVar6;
  uVar5 = (uint)bVar1 << (uVar5 & 7);
  if (-1 < (int)(uVar5 << 0x18)) {
    av_log((uVar5 & 0xff) >> 7,0x20,"Marker bit missing %s\n",
           "before vop_coding_type in video packed header");
    iVar6 = *(int *)(param_1 + 0x170c);
  }
  *(int *)(param_1 + 0x170c) = iVar6 + 2;
  if (*(int *)(param_1 + 0x19b4) == 2) goto LAB_0026cbce;
  iVar8 = *(int *)(param_1 + 0x7a8);
  uVar5 = iVar6 + 5;
  *(uint *)(param_1 + 0x170c) = uVar5;
  if (iVar8 == 4) {
    if (*(int *)(param_1 + 0x19b8) == 2) {
      iVar6 = FUN_0026839c(param_1,param_1 + 0x1704);
      if (iVar6 < 0) {
        return 0xbebbb1b7;
      }
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"untested\n");
      iVar8 = *(int *)(param_1 + 0x7a8);
      goto LAB_0026cc4c;
    }
  }
  else {
LAB_0026cc4c:
    if (iVar8 == 1) goto LAB_0026cbce;
    uVar5 = *(uint *)(param_1 + 0x170c);
  }
  uVar4 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar5 >> 3));
  *(uint *)(param_1 + 0x170c) = uVar5 + 3;
  if (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)
      << (uVar5 & 7)) >> 0x1d == 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Error, video packet header damaged (f_code=0)\n");
    iVar8 = *(int *)(param_1 + 0x7a8);
  }
  if (iVar8 == 3) {
    uVar5 = *(uint *)(param_1 + 0x170c);
    uVar4 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar5 >> 3));
    *(uint *)(param_1 + 0x170c) = uVar5 + 3;
    if (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)
        << (uVar5 & 7)) >> 0x1d == 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Error, video packet header damaged (b_code=0)\n"
            );
    }
  }
LAB_0026cbce:
  if (*(int *)(param_1 + 0x19e8) == 0) {
    return 0;
  }
  FUN_00268db4(*(undefined4 *)(param_1 + 0x19b0),param_1 + 0x1704);
  return 0;
}
