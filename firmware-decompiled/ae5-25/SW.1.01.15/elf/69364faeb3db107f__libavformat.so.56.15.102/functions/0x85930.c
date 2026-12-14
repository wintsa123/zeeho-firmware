// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_new_packet、memcpy、FUN_0008587c，使用字符串 "RTP: PT=%02x: bad cseq %04x expected=%04x "，并访问全局量 LAB_00085aee，根据条件分支处理。
// 名称：FUN_00085930
// 地址：0x85930
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00085930(undefined4 *param_1,int param_2,byte *param_3,int param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  size_t __n;
  code *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  uint local_2c [2];

  uVar1 = *(ushort *)(param_3 + 2);
  uVar7 = *(uint *)(param_3 + 4);
  uVar9 = param_3[1] & 0x7f;
  uVar4 = *(uint *)(param_3 + 8);
  if ((param_3[1] & 0x80) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 2;
  }
  bVar2 = *param_3;
  local_2c[0] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
  param_1[3] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
  if (param_1[2] != uVar9) {
    return -1;
  }
  uVar7 = bVar2 & 0xf;
  puVar8 = (undefined4 *)param_1[1];
  uVar4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  uVar11 = (uint)*(ushort *)(param_1 + 0x77);
  uVar3 = (undefined2)uVar4;
  if (param_1[0x7b] == 0) {
    uVar5 = uVar4 - uVar11 & 0xffff;
    if (uVar5 < 3000) {
      *(undefined2 *)(param_1 + 0x77) = uVar3;
      if (uVar4 < uVar11) {
        param_1[0x78] = param_1[0x78] + 0x10000;
      }
      iVar6 = param_1[0x7c] + 1;
    }
    else if (uVar5 < 0xff9d) {
      if (uVar4 != param_1[0x7a]) {
        param_1[0x7a] = uVar4 + 1 & 0xffff;
        uVar12 = 0;
        if (puVar8 != (undefined4 *)0x0) {
          uVar12 = puVar8[2];
        }
        av_log(uVar12,0x10,"RTP: PT=%02x: bad cseq %04x expected=%04x\n",uVar9,uVar4,
               *(short *)(param_1 + 4) + 1);
        return -1;
      }
      param_1[0x79] = uVar4 - 1;
      iVar6 = 1;
      *(undefined2 *)(param_1 + 0x77) = uVar3;
      param_1[0x78] = 0;
      param_1[0x7d] = 0;
      param_1[0x7e] = 0;
      param_1[0x7f] = 0;
      param_1[0x80] = 0;
      param_1[0x7a] = 0x10001;
    }
    else {
LAB_00085aee:
      iVar6 = param_1[0x7c] + 1;
    }
LAB_000859b4:
    param_1[0x7c] = iVar6;
  }
  else {
    if (uVar4 != uVar11 + 1) {
      *(undefined2 *)(param_1 + 0x77) = uVar3;
      iVar6 = param_1[0x7c] + 1;
      param_1[0x7b] = 1;
      goto LAB_000859b4;
    }
    iVar6 = param_1[0x7b] + -1;
    *(undefined2 *)(param_1 + 0x77) = uVar3;
    param_1[0x7b] = iVar6;
    if (iVar6 != 0) goto LAB_00085aee;
    param_1[0x78] = 0;
    param_1[0x79] = uVar11;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
    param_1[0x80] = 0;
    param_1[0x7a] = 0x10001;
    param_1[0x7c] = 1;
  }
  if (((int)((uint)*param_3 << 0x1a) < 0) && ((int)(param_3[param_4 + -1] + 0xb) < param_4)) {
    param_4 = param_4 - (uint)param_3[param_4 + -1];
  }
  __n = param_4 + -0xc + uVar7 * -4;
  param_3 = param_3 + uVar7 * 4 + 0xc;
  *(undefined2 *)(param_1 + 4) = uVar3;
  if ((int)__n < 0) {
    return -0x41444e49;
  }
  if ((bVar2 & 0x10) != 0) {
    if (3 < (int)__n) {
      iVar6 = ((*(ushort *)(param_3 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_3 + 2) >> 8)) + 1;
      if (iVar6 * 4 <= (int)__n) {
        __n = __n + iVar6 * -4;
        param_3 = param_3 + iVar6 * 4;
        goto LAB_00085a10;
      }
    }
    return -1;
  }
LAB_00085a10:
  if ((param_1[0x96] == 0) || (pcVar10 = *(code **)(param_1[0x96] + 0x50), pcVar10 == (code *)0x0))
  {
    if (puVar8 == (undefined4 *)0x0) {
      return -0x16;
    }
    iVar6 = av_new_packet(param_2,__n);
    if (iVar6 < 0) {
      return iVar6;
    }
    memcpy(*(void **)(param_2 + 0x18),param_3,__n);
    *(undefined4 *)(param_2 + 0x20) = *puVar8;
  }
  else {
    iVar6 = (*pcVar10)(*param_1,param_1[0x97],puVar8,param_2,local_2c,param_3,__n,uVar4,uVar12);
  }
  if ((*(int *)(param_2 + 0xc) == -0x80000000 && *(int *)(param_2 + 8) == 0) &&
     (local_2c[0] != 0xffffffff &&
      (*(int *)(param_2 + 0x14) == -0x80000000 && *(int *)(param_2 + 0x10) == 0))) {
    FUN_0008587c(param_1,param_2 + 8);
  }
  return iVar6;
}
