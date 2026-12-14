// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、avpriv_request_sample、FUN_003e7d00，使用字符串 "Coding parameters maxval:%d T1:%d T2:%d T3:%d…"，并访问全局量 LAB_00233b04，按多分支选择处理路径。
// 名称：FUN_00233a24
// 地址：0x233a24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00233a24(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar11;
  uint *puVar10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;

  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x18);
  iVar7 = *(int *)(param_1 + 8);
  uVar13 = uVar1 + 0x10;
  if (uVar4 <= uVar1 + 0x10) {
    uVar13 = uVar4;
  }
  uVar5 = *(uint *)(iVar7 + (uVar1 >> 3));
  *(uint *)(param_1 + 0x10) = uVar13;
  uVar12 = *(uint *)(iVar7 + (uVar13 >> 3));
  uVar6 = uVar13 + 8;
  if (uVar4 <= uVar13 + 8) {
    uVar6 = uVar4;
  }
  uVar1 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
           uVar5 >> 0x18) << (uVar1 & 7)) >> 0x10;
  *(uint *)(param_1 + 0x10) = uVar6;
  uVar13 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
            uVar12 >> 0x18) << (uVar13 & 7)) >> 0x18;
  switch(uVar13) {
  case 1:
    if (uVar1 < 0xd) {
      return 0xbebbb1b7;
    }
    uVar1 = *(uint *)(iVar7 + (uVar6 >> 3));
    uVar13 = uVar6 + 0x10;
    if (uVar4 <= uVar6 + 0x10) {
      uVar13 = uVar4;
    }
    *(uint *)(param_1 + 0x10) = uVar13;
    uVar6 = ((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18) << (uVar6 & 7)) >> 0x10;
    *(uint *)(param_1 + 0x338) = uVar6;
    uVar5 = *(uint *)(iVar7 + (uVar13 >> 3));
    uVar1 = uVar13 + 0x10;
    if (uVar4 <= uVar13 + 0x10) {
      uVar1 = uVar4;
    }
    *(uint *)(param_1 + 0x10) = uVar1;
    uVar12 = uVar1 + 0x10;
    if (uVar4 <= uVar1 + 0x10) {
      uVar12 = uVar4;
    }
    uVar8 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar13 & 7)) >> 0x10;
    *(uint *)(param_1 + 0x340) = uVar8;
    uVar5 = *(uint *)(iVar7 + (uVar1 >> 3));
    *(uint *)(param_1 + 0x10) = uVar12;
    uVar13 = uVar12 + 0x10;
    if (uVar4 <= uVar12 + 0x10) {
      uVar13 = uVar4;
    }
    uVar14 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18) << (uVar1 & 7)) >> 0x10;
    *(uint *)(param_1 + 0x344) = uVar14;
    uVar1 = *(uint *)(iVar7 + (uVar12 >> 3));
    *(uint *)(param_1 + 0x10) = uVar13;
    uVar1 = ((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18) << (uVar12 & 7)) >> 0x10;
    *(uint *)(param_1 + 0x348) = uVar1;
    uVar5 = *(uint *)(iVar7 + (uVar13 >> 3));
    if (uVar13 + 0x10 <= uVar4) {
      uVar4 = uVar13 + 0x10;
    }
    *(uint *)(param_1 + 0x10) = uVar4;
    iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x2b0);
    uVar4 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar13 & 7)) >> 0x10;
    *(uint *)(param_1 + 0x34c) = uVar4;
    if (iVar7 << 0x1f < 0) {
      av_log(*(int *)(param_1 + 4),0x30,"Coding parameters maxval:%d T1:%d T2:%d T3:%d reset:%d\n",
             uVar6,uVar8,uVar14,uVar1,uVar4);
      return 0;
    }
    return 0;
  case 2:
    break;
  case 3:
    goto switchD_00233a76_caseD_3;
  case 4:
    avpriv_request_sample(*(undefined4 *)(param_1 + 4),"oversize image");
    return 0xffffffda;
  default:
    av_log(*(undefined4 *)(param_1 + 4),0x10,"invalid id %d\n",uVar13);
    return 0xbebbb1b7;
  }
  *(undefined4 *)(param_1 + 0x520) = 0;
switchD_00233a76_caseD_3:
  uVar12 = *(uint *)(iVar7 + (uVar6 >> 3));
  uVar5 = uVar6 + 8;
  if (uVar4 <= uVar6 + 8) {
    uVar5 = uVar4;
  }
  *(uint *)(param_1 + 0x10) = uVar5;
  uVar8 = *(uint *)(iVar7 + (uVar5 >> 3));
  if (uVar5 + 8 <= uVar4) {
    uVar4 = uVar5 + 8;
  }
  *(uint *)(param_1 + 0x10) = uVar4;
  uVar4 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
           uVar8 >> 0x18) << (uVar5 & 7)) >> 0x18;
  if (uVar1 < 5) {
    return 0xbebbb1b7;
  }
  if (3 < uVar4 - 1) {
    avpriv_request_sample(*(undefined4 *)(param_1 + 4),"wt %d",uVar4);
    return 0xbaa8beb0;
  }
  iVar7 = *(int *)(param_1 + 0x338);
  if (iVar7 == 0) {
    iVar2 = *(int *)(param_1 + 4);
    iVar7 = 0xff;
    if (-1 < *(int *)(iVar2 + 0x2b0) << 0x1f) goto LAB_00233b04;
LAB_00233ca0:
    av_log(iVar2,0x30,"LSE palette %d tid:%d wt:%d maxtab:%d\n",uVar13,
           ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
            uVar12 >> 0x18) << (uVar6 & 7)) >> 0x18,uVar4,iVar7);
  }
  else {
    if (0xfff9 < (int)(iVar7 * uVar4 + uVar4)) {
      iVar7 = FUN_003e7d00(0xfffa,uVar4);
      iVar7 = iVar7 + -1;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 0x2b0) << 0x1f < 0) goto LAB_00233ca0;
  }
  if (0xff < iVar7) {
    avpriv_request_sample(*(undefined4 *)(param_1 + 4),">8bit palette");
    return 0xbaa8beb0;
  }
LAB_00233b04:
  iVar3 = FUN_003e7d00(uVar1 - 5,uVar4);
  iVar9 = *(int *)(param_1 + 0x520);
  iVar2 = iVar3 + iVar9;
  if (iVar7 <= iVar3 + iVar9) {
    iVar2 = iVar7;
  }
  if (iVar2 < iVar9) {
    return 0xbebbb1b7;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x8c);
  if ((iVar7 != 0xb && iVar7 != 8) ||
     (iVar7 = *(int *)(param_1 + 0x440),
     *(int *)(iVar7 + 0x50) != 0xb && *(int *)(iVar7 + 0x50) != 8)) {
    return 0;
  }
  iVar3 = *(int *)(iVar7 + 4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x8c) = 0xb;
  *(undefined4 *)(iVar7 + 0x50) = 0xb;
  puVar10 = (uint *)(iVar3 + iVar9 * 4);
  do {
    puVar11 = puVar10 + 1;
    *puVar10 = 0;
    if (uVar4 != 0) {
      iVar7 = *(int *)(param_1 + 8);
      uVar13 = (uVar4 - 1) * 8;
      do {
        uVar6 = *(uint *)(param_1 + 0x10);
        uVar1 = *(uint *)(param_1 + 0x18);
        if (uVar6 + 8 <= *(uint *)(param_1 + 0x18)) {
          uVar1 = uVar6 + 8;
        }
        uVar5 = *(uint *)(iVar7 + (uVar6 >> 3));
        *(uint *)(param_1 + 0x10) = uVar1;
        bVar15 = uVar13 != 0;
        *puVar10 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                     uVar5 >> 0x18) << (uVar6 & 7)) >> 0x18) << (uVar13 & 0xff) | *puVar10;
        uVar13 = uVar13 - 8;
      } while (bVar15);
    }
    puVar10 = puVar11;
  } while ((uint *)(iVar3 + 4 + iVar2 * 4) != puVar11);
  *(int *)(param_1 + 0x520) = iVar2 + 1;
  return 0;
}
