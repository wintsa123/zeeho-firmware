// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cfe0、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004b340
// 地址：0x4b340
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b340(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  void *__s;
  int iVar21;
  float fVar22;
  float fVar23;

  iVar12 = *(int *)(param_1 + 0x2c);
  iVar14 = *(int *)(iVar12 + 0x70);
  iVar8 = iVar12 + param_3 * 4;
  iVar18 = *(int *)(iVar12 + 0x6c);
  iVar1 = FUN_0007cfe0(param_3 * iVar14,param_4);
  iVar2 = FUN_0007cfe0(param_3 * iVar14 + iVar14,param_4);
  iVar6 = *(int *)(iVar12 + 200);
  iVar17 = *(int *)(iVar12 + 0xb8);
  iVar14 = (iVar14 - iVar6) + 1;
  __s = *(void **)(iVar8 + 0x94);
  iVar9 = (iVar1 - iVar6 | iVar1 - iVar6 >> 0x1f) + 1;
  iVar10 = iVar17 * iVar1 * 4;
  pfVar15 = (float *)(*(int *)(iVar12 + 0xb4) + iVar10);
  iVar20 = *param_2 + iVar17 * iVar9 * 4;
  if (iVar2 < iVar14) {
    iVar14 = iVar2 - iVar9;
  }
  else {
    iVar14 = iVar14 - iVar9;
  }
  memset(__s,0,iVar17 * (iVar6 + iVar14 + -1) * 4);
  if (0 < iVar14) {
    iVar6 = iVar18 - *(int *)(iVar12 + 200);
    iVar21 = 0;
    do {
      if (iVar6 < 0) {
        iVar4 = *(int *)(iVar12 + 0xc0);
      }
      else {
        iVar16 = 0;
        do {
          (**(code **)(iVar12 + 0xcc))
                    (iVar12,iVar16 * 4 + iVar20,iVar17,(void *)((int)__s + iVar16 * 4),iVar17,
                     param_3);
          iVar4 = *(int *)(iVar12 + 0xc0);
          iVar16 = iVar16 + iVar4;
          iVar6 = iVar18 - *(int *)(iVar12 + 200);
        } while (iVar16 <= iVar6);
      }
      iVar21 = iVar21 + iVar4;
      iVar4 = iVar4 * iVar17 * 4;
      iVar20 = iVar20 + iVar4;
      __s = (void *)((int)__s + iVar4);
    } while (iVar21 < iVar14);
  }
  pfVar3 = (float *)(*(int *)(iVar8 + 0x94) + iVar17 * (iVar1 - iVar9) * 4);
  pfVar13 = (float *)(param_2[1] + iVar10);
  if ((iVar1 < iVar2) && (0 < iVar18)) {
    pfVar19 = pfVar3 + iVar18;
    do {
      pfVar5 = pfVar15;
      pfVar7 = pfVar13;
      pfVar11 = pfVar3;
      do {
        fVar23 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        fVar22 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        *pfVar7 = fVar23 * fVar22;
        pfVar7 = pfVar7 + 1;
      } while (pfVar19 != pfVar11);
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + iVar17;
      pfVar13 = pfVar13 + iVar17;
      pfVar15 = pfVar15 + iVar17;
      pfVar19 = pfVar19 + iVar17;
    } while (iVar2 != iVar1);
  }
  return 0;
}
