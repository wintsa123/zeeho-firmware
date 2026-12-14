// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_log、SBORROW4、FUN_0009f8a8，使用字符串 "invalid data in read_huffman_tables "，并访问全局量 LAB_00052f74，根据条件分支处理。
// 名称：FUN_00052eec
// 地址：0x52eec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_00052eec(undefined4 *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar9;
  byte *pbVar8;
  byte *pbVar10;
  int iVar11;
  uint *__s;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined1 *local_1748;
  uint *local_1744;
  byte *local_173c;
  undefined4 local_1734;
  undefined1 auStack_1728 [252];
  byte local_162c [508];
  uint uStack_1430;
  undefined1 local_142c [1024];
  uint auStack_102c [257];
  undefined4 local_c28;
  int aiStack_c24 [254];
  int iStack_82c;
  int local_828 [256];
  int aiStack_428 [257];

  __s = auStack_102c + 1;
  memset(__s,0,0x800);
  memset(local_828,-1,0x800);
  local_173c = param_2 + 2;
  uVar4 = (uint)*param_2;
  pbVar10 = param_2 + param_3;
  uVar6 = (uint)param_2[1];
  if ((int)pbVar10 - (int)local_173c <= (int)((uVar6 - uVar4 | (int)(uVar6 - uVar4) >> 0x1f) + 1)) {
LAB_00052f74:
    av_log(*param_1,0x10,"invalid data in read_huffman_tables\n");
    return (byte *)0x0;
  }
  while( true ) {
    if (uVar4 <= uVar6) {
      puVar3 = auStack_102c + uVar4;
      pbVar2 = local_173c + ((uVar6 + 1) - uVar4);
      pbVar9 = local_173c;
      do {
        pbVar8 = pbVar9 + 1;
        puVar3 = puVar3 + 1;
        *puVar3 = (uint)*pbVar9;
        local_173c = pbVar2;
        pbVar9 = pbVar8;
      } while (pbVar8 != pbVar2);
    }
    uVar4 = (uint)*local_173c;
    if (uVar4 == 0) break;
    uVar6 = (uint)local_173c[1];
    local_173c = local_173c + 2;
    if ((int)pbVar10 - (int)local_173c <= (int)((uVar6 - uVar4 | (int)(uVar6 - uVar4) >> 0x1f) + 1))
    goto LAB_00052f74;
  }
  local_173c = local_173c + 1;
  local_c28 = 1;
  if (((int)local_173c - (int)param_2 & 3U) != 0) {
    do {
      local_173c = local_173c + 1;
    } while (((int)local_173c - (int)param_2 & 3U) != 0);
  }
  if (pbVar10 < local_173c) {
    av_log(*param_1,0x10,"ptr overflow in read_huffman_tables\n");
    return (byte *)0x0;
  }
  iVar11 = 0x101;
  piVar12 = aiStack_c24;
  do {
    iVar13 = 0;
    uVar6 = 0x10000;
    puVar3 = auStack_102c;
    iVar14 = 0;
    iVar5 = 0;
    uVar4 = 0x10000;
    do {
      puVar3 = puVar3 + 1;
      uVar7 = *puVar3;
      uVar1 = uVar7;
      if (uVar7 != 0) {
        uVar1 = uVar7 - uVar4;
      }
      if ((int)uVar1 < 0 != (uVar7 != 0 && SBORROW4(uVar7,uVar4))) {
        uVar4 = uVar7;
        iVar13 = iVar5;
        if ((int)uVar7 < (int)uVar6) {
          uVar4 = uVar6;
          uVar6 = uVar7;
          iVar13 = iVar14;
          iVar14 = iVar5;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar11);
    if (uVar4 == 0x10000) break;
    local_828[iVar13] = iVar11;
    local_828[iVar14] = iVar11;
    iVar11 = iVar11 + 1;
    *piVar12 = uVar4 + uVar6;
    local_162c[iVar14] = 0;
    __s[iVar13] = 0;
    local_162c[iVar13] = 1;
    __s[iVar14] = 0;
    piVar12 = piVar12 + 1;
  } while (iVar11 != 0x200);
  local_1744 = &uStack_1430;
  local_1748 = (undefined1 *)((int)&local_1734 + 3);
  piVar12 = &iStack_82c;
  local_1734 = auStack_1728;
  pbVar10 = local_162c;
  do {
    piVar12 = piVar12 + 1;
    iVar11 = *piVar12;
    if (iVar11 == -1) {
      uVar6 = 0;
      uVar4 = uVar6;
    }
    else {
      uVar4 = (uint)*pbVar10;
      uVar6 = 1;
      for (iVar13 = local_828[iVar11]; iVar13 != -1; iVar13 = local_828[iVar13]) {
        uVar1 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        uVar4 = uVar4 + ((uint)local_162c[iVar11] << uVar1);
        if (0x1f < (int)uVar6) {
          av_log(*param_1,0x10,"vlc length overflow\n");
        }
        iVar11 = iVar13;
      }
      uVar6 = uVar6 & 0xff;
    }
    pbVar10 = pbVar10 + 1;
    local_1744 = local_1744 + 1;
    *local_1744 = uVar4;
    local_1748 = local_1748 + 1;
    *local_1748 = (char)uVar6;
  } while (aiStack_428 != piVar12);
  iVar11 = FUN_0009f8a8(param_1 + 0x119,9,0x101,local_1734 + -8,1,1,local_142c,4,4,0,0,0,0);
  if (iVar11 != 0) {
    local_173c = (byte *)0x0;
  }
  return local_173c;
}
