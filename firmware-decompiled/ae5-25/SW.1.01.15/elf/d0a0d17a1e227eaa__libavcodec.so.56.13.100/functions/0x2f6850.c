// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7f94、memcpy，操作全局量 LAB_002f6952、LAB_002f68c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f6850
// 地址：0x2f6850
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f6850(int *param_1,int *param_2,byte *param_3,int param_4,void *param_5,int param_6,
                 undefined4 param_7)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *__dest;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  size_t sVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte bVar14;
  void *pvVar15;
  void *__src;
  byte *__src_00;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  void *pvVar19;
  undefined8 uVar20;

  iVar11 = *param_1;
  pbVar18 = param_3 + param_4;
  sVar8 = *(size_t *)(iVar11 + 0x78);
  iVar13 = param_6 - sVar8;
  uVar20 = FUN_003e7f94(param_7,sVar8);
  iVar5 = (int)((ulonglong)uVar20 >> 0x20);
  pbVar12 = (byte *)(*(int *)(iVar11 + 0x7c) * param_6 + (int)param_5);
  pvVar15 = (void *)*param_2;
  if (-1 < (int)uVar20) {
    iVar17 = 0;
    iVar11 = (int)uVar20 + 1;
    __src = pvVar15;
    pvVar19 = param_5;
    do {
      if (pvVar15 == (void *)0x0) goto LAB_002f6952;
      memcpy(pvVar19,__src,sVar8);
      iVar17 = iVar17 + 1;
      pvVar15 = (void *)*param_2;
      sVar8 = *(size_t *)(*param_1 + 0x78);
      __src = (void *)((int)__src + sVar8);
      pvVar19 = (void *)((int)pvVar19 + param_6);
    } while (iVar11 != iVar17);
    pvVar19 = pvVar15;
    goto LAB_002f68c8;
  }
  pvVar19 = pvVar15;
  goto LAB_002f68d2;
LAB_002f698c:
  pvVar19 = (void *)*param_2;
  goto LAB_002f6990;
LAB_002f6952:
  do {
    iVar17 = iVar17 + 1;
    __src = (void *)((int)__src + sVar8);
  } while (iVar11 != iVar17);
  pvVar19 = (void *)0x0;
LAB_002f68c8:
  param_5 = (void *)(param_6 * iVar11 + (int)param_5);
  pvVar15 = __src;
LAB_002f68d2:
  __src_00 = (byte *)((int)pvVar15 + (iVar5 - sVar8));
  __dest = (byte *)((iVar5 - param_6) + (int)param_5);
  pbVar16 = (byte *)((int)param_5 - iVar13);
  if (param_3 < pbVar18) {
    do {
      bVar2 = *param_3;
      if ((bVar2 & 0x80) == 0) {
        uVar6 = 1;
        param_3 = param_3 + 1;
      }
      else {
        if (pbVar18 <= param_3 + 1) break;
        uVar6 = (uint)param_3[1];
        param_3 = param_3 + 2;
        if (uVar6 == 0) break;
      }
      if ((int)pbVar12 - (int)__dest <= (int)uVar6) break;
      uVar9 = uVar6;
      if (pvVar19 == (void *)0x0) {
        bVar14 = bVar2 & 0x7f;
LAB_002f696e:
        do {
          uVar9 = uVar9 - 1;
          pbVar4 = __dest + 1;
          *__dest = bVar14;
          pbVar3 = __src_00 + (uVar6 - uVar9);
          if (pbVar4 == pbVar16) {
            pbVar4 = pbVar16 + iVar13;
            pbVar16 = pbVar16 + param_6;
            __dest = pbVar4;
            if ((int)pbVar12 - (int)pbVar4 <= (int)uVar9) break;
          }
          __dest = pbVar4;
        } while (uVar9 != 0);
      }
      else {
        bVar14 = bVar2 | 0x80;
        if ((bVar2 & 0x7f) != 0) goto LAB_002f696e;
        pbVar7 = __src_00 + uVar6;
        pbVar4 = __dest;
        do {
          pbVar10 = __src_00 + 1;
          __dest = pbVar4 + 1;
          *pbVar4 = *__src_00;
          if (__dest == pbVar16) {
            __dest = pbVar16 + iVar13;
            pbVar16 = pbVar16 + param_6;
            pbVar3 = pbVar10;
            if ((int)pbVar12 - (int)__dest <= (int)pbVar7 - (int)pbVar10) break;
          }
          pbVar4 = __dest;
          __src_00 = pbVar10;
          pbVar3 = pbVar7;
        } while (pbVar10 != pbVar7);
      }
      __src_00 = pbVar3;
      if (pbVar18 <= param_3) goto LAB_002f698c;
      pvVar19 = (void *)*param_2;
    } while( true );
  }
LAB_002f6990:
  if ((pvVar19 != (void *)0x0) && (__dest < pbVar12)) {
    pbVar18 = pbVar16 + iVar13;
    do {
      sVar8 = (int)pbVar16 - (int)__dest;
      memcpy(__dest,__src_00,sVar8);
      pbVar16 = pbVar16 + param_6;
      bVar1 = pbVar18 < pbVar12;
      __dest = pbVar18;
      pbVar18 = pbVar18 + param_6;
      __src_00 = __src_00 + sVar8;
    } while (bVar1);
  }
  return;
}
