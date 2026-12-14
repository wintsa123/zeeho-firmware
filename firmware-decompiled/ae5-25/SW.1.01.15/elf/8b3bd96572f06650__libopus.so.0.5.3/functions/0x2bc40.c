// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002e33c、memcpy、FUN_0002e3f0、FUN_00030128、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bc40
// 地址：0x2bc40
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002bc40(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  void *__src;
  undefined2 *puVar10;
  size_t __n;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int aiStack_128 [8];
  undefined1 auStack_108 [4];
  int local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [30];
  undefined2 uStack_ce;
  undefined2 local_cc [14];
  int aiStack_b0 [17];
  uint local_6c [18];

  local_fc = *(int *)(param_1 + 0x1200) + *(int *)(param_1 + 0x120c) + *(int *)(param_1 + 0x1208);
  iVar4 = -(*(int *)(param_1 + 0x11dc) * 2 + 7U & 0xfffffff8);
  local_100 = param_4 + *(int *)(param_1 + 0x1208) * -2;
  puVar17 = auStack_108 + iVar4;
  iVar11 = local_100 + (local_fc - *(int *)(param_1 + 0x11dc)) * 2;
  local_f8 = param_3;
  local_f4 = param_2;
  FUN_0002e33c(puVar17,iVar11,1,*(int *)(param_1 + 0x120c));
  local_104 = *(int *)(param_1 + 0x120c);
  piVar14 = (int *)(param_1 + 0x1240);
  iVar5 = local_104 * 2;
  __src = (void *)(iVar11 + iVar5);
  __n = (*(int *)(param_1 + 0x11dc) + local_104 * -2) * 2;
  memcpy(puVar17 + iVar5,__src,__n);
  FUN_0002e33c(puVar17 + iVar5 + __n,(void *)((int)__src + __n),2,local_104);
  iVar5 = *piVar14;
  *(undefined4 *)((int)aiStack_128 + iVar4 + 4) = param_5;
  uVar7 = *(undefined4 *)(param_1 + 0x11dc);
  *(int *)((int)aiStack_128 + iVar4) = iVar5 + 1;
  FUN_0002e3f0(local_6c,auStack_f0,puVar17,uVar7);
  local_6c[0] = (int)((uint6)((int6)(int)local_6c[0] * 0x42 + (int6)(int)local_6c[0] * 0x10000) >>
                     0x10) + 1;
  iVar5 = FUN_00030128(auStack_ec,local_6c,*piVar14);
  iVar12 = LZCOUNT((local_6c[0] ^ (int)local_6c[0] >> 0x1f) - ((int)local_6c[0] >> 0x1f));
  iVar11 = local_6c[0] << (iVar12 - 1U & 0xff);
  if (iVar5 < 1) {
    iVar5 = 1;
  }
  iVar15 = iVar5 << (LZCOUNT(iVar5) - 1U & 0xff);
  iVar12 = (iVar12 + 0x1c) - (LZCOUNT(iVar5) - 1U);
  sVar2 = FUN_00036c28(0x1fffffff,iVar15 >> 0x10);
  iVar5 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10);
  iVar5 = (int)((uint6)((int6)(iVar11 + (int)((ulonglong)((longlong)iVar15 * (longlong)iVar5) >>
                                             0x20) * -8) * (int6)sVar2 + (int6)iVar5 * 0x10000) >>
               0x10);
  uVar8 = iVar12 - 0x10;
  if ((int)uVar8 < 0) {
    uVar8 = 0x10 - iVar12;
    iVar11 = -0x80000000 >> (uVar8 & 0xff);
    iVar12 = 0x7fffffff >> (uVar8 & 0xff);
    if (iVar12 < iVar11) {
      if ((iVar5 <= iVar11) && (iVar11 = iVar5, iVar5 < iVar12)) {
        iVar11 = iVar12;
      }
    }
    else if (iVar12 < iVar5) {
      iVar11 = iVar12;
    }
    else if (iVar11 < iVar5) {
      iVar11 = iVar5;
    }
    iVar5 = iVar11 << (uVar8 & 0xff);
  }
  else if ((int)uVar8 < 0x20) {
    iVar5 = iVar5 >> (uVar8 & 0xff);
  }
  else {
    iVar5 = 0;
  }
  *(int *)(local_f4 + 0x1ec) = iVar5;
  FUN_0002eed0(aiStack_b0 + 1,auStack_ec,*piVar14);
  iVar5 = *piVar14;
  if (0 < iVar5) {
    piVar9 = aiStack_b0;
    piVar18 = piVar9 + iVar5;
    puVar10 = &uStack_ce;
    do {
      piVar9 = piVar9 + 1;
      uVar3 = 0x7fff;
      iVar11 = *piVar9 >> 0xc;
      if ((*piVar9 < 0x8000000) && (uVar3 = 0x8000, -0x8001 < iVar11)) {
        uVar3 = (undefined2)iVar11;
      }
      puVar10 = puVar10 + 1;
      *puVar10 = uVar3;
    } while (piVar9 != piVar18);
  }
  FUN_00028550(local_cc,iVar5,0xfd71);
  iVar11 = local_fc;
  iVar5 = local_100;
  uVar7 = *(undefined4 *)(param_1 + 0x1404);
  *(int *)((int)aiStack_128 + iVar4) = *piVar14;
  *(undefined4 *)((int)aiStack_128 + iVar4 + 4) = uVar7;
  FUN_0002872c(local_f8,iVar5,local_cc,iVar11);
  if ((*(char *)(param_1 + 0x12bd) == '\0') || (*(int *)(param_1 + 0x1258) != 0)) {
    *(undefined4 *)(local_f4 + 0x7c) = 0;
    *(undefined4 *)(local_f4 + 0x80) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(local_f4 + 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(local_f4 + 0x88) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined2 *)(param_1 + 0x12ba) = 0;
    *(undefined1 *)(param_1 + 0x12bc) = 0;
    *(undefined4 *)(param_1 + 0x262c) = 0;
    return;
  }
  cVar1 = *(char *)(param_1 + 0x11d5);
  uVar7 = *(undefined4 *)(param_1 + 0x11fc);
  uVar20 = *(undefined4 *)(param_1 + 0x123c);
  uVar19 = *(undefined4 *)(param_1 + 0x11f8);
  iVar11 = *piVar14;
  *(undefined4 *)((int)aiStack_128 + iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x1404);
  iVar5 = local_f4;
  uVar16 = *(undefined4 *)(param_1 + 0x11cc);
  *(undefined4 *)((int)aiStack_128 + iVar4 + 0x18) = uVar7;
  uVar13 = *(undefined4 *)(param_1 + 0x1244);
  uVar6 = *(undefined4 *)(param_1 + 0x11d8);
  *(undefined4 *)((int)aiStack_128 + iVar4 + 0x10) = uVar19;
  *(undefined4 *)((int)aiStack_128 + iVar4 + 0x14) = uVar20;
  uVar16 = (undefined4)
           ((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x1288) * -0x665 +
                   (int6)((short)((int)cVar1 >> 1) * -0x4cc +
                         (int)((uint6)((int6)(short)uVar16 * -0x33332 +
                                      (int6)((short)iVar11 * -0x20 + 0x1333) * 0x10000) >> 0x10)) *
                   0x10000) >> 0x10);
  uVar7 = SignedSaturate(uVar16,0xf);
  SignedDoesSaturate(uVar16,0xf);
  *(undefined4 *)((int)aiStack_128 + iVar4 + 4) = uVar6;
  uVar6 = local_f8;
  *(undefined4 *)((int)aiStack_128 + iVar4 + 8) = uVar13;
  *(undefined4 *)((int)aiStack_128 + iVar4 + 0xc) = uVar7;
  *(int *)((int)aiStack_128 + iVar4) = param_1 + 0x262c;
  iVar4 = FUN_0002efbc(uVar6,iVar5 + 0x7c,param_1 + 0x12ba,param_1 + 0x12bc);
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 0x12bd) = 2;
    return;
  }
  *(undefined1 *)(param_1 + 0x12bd) = 1;
  return;
}
