// 功能：实现 avpicture_deinterlace：处理相关业务逻辑；调用 memcpy、av_malloc、av_free，操作全局量 LAB_00217268、LAB_002170d8，按多分支选择处理路径，包含循环遍历。
// 名称：avpicture_deinterlace
// 地址：0x217090
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avpicture_deinterlace(int param_1,int param_2,uint param_3,size_t param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  void *__dest;
  byte *pbVar17;
  void *__src;
  void *pvVar18;
  byte *pbVar19;
  void *pvVar20;
  byte *pbVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *local_78;
  void *local_74;
  int local_70;
  byte *local_6c;
  int local_68;
  int local_60;
  int local_54;
  void *local_44;

  if (((0xd < param_3) || (-1 < (int)((0x31b1U >> (param_3 & 0xff)) << 0x1f))) ||
     (((param_5 | param_4) & 3) != 0)) {
    return 0xffffffff;
  }
  local_54 = 0x20;
  local_70 = param_5 - 2;
  local_68 = 0;
  iVar7 = 0;
  if (param_2 == param_1) goto LAB_00217268;
LAB_002170d8:
  __src = *(void **)(param_2 + local_68 * 4);
  iVar15 = *(int *)(param_1 + local_54);
  iVar10 = *(int *)(param_2 + local_54);
  pvVar4 = *(void **)(param_1 + local_68 * 4);
  local_44 = (void *)((int)__src + iVar10);
  iVar7 = (int)local_44 + iVar10;
  if (local_70 < 1) {
    pvVar20 = __src;
  }
  else {
    iVar11 = iVar10 * 2;
    iVar16 = iVar15 * 2;
    puVar22 = (undefined1 *)((int)pvVar4 + iVar15);
    local_60 = 0;
    pvVar20 = (void *)(iVar7 + iVar10);
    __dest = pvVar4;
    pvVar18 = __src;
    local_78 = (byte *)iVar7;
    local_74 = local_44;
    while( true ) {
      pvVar12 = pvVar20;
      memcpy(__dest,__src,param_4);
      if (0 < (int)param_4) {
        pbVar19 = (byte *)((int)pvVar18 + -1);
        pbVar26 = (byte *)((int)__src + -1);
        pbVar24 = (byte *)((int)local_74 + -1);
        local_6c = (byte *)((int)local_78 + -1);
        pbVar8 = (byte *)((int)pvVar12 + -1);
        puVar6 = puVar22;
        do {
          pbVar26 = pbVar26 + 1;
          pbVar19 = pbVar19 + 1;
          pbVar24 = pbVar24 + 1;
          local_6c = local_6c + 1;
          pbVar8 = pbVar8 + 1;
          puVar5 = puVar6 + 1;
          *puVar6 = (&DAT_0045d888)
                    [(int)(((((uint)*pbVar26 * 4 - (uint)*pbVar19) + (uint)*pbVar24 * 2 +
                            (uint)*local_6c * 4) - (uint)*pbVar8) + 4) >> 3];
          puVar6 = puVar5;
        } while (puVar5 != puVar22 + param_4);
      }
      local_60 = local_60 + 2;
      local_78 = (byte *)((int)local_78 + iVar11);
      __src = (void *)((int)__src + iVar11);
      __dest = (void *)((int)__dest + iVar16);
      puVar22 = puVar22 + iVar16;
      if (local_70 <= local_60) break;
      pvVar20 = (void *)(iVar11 + (int)pvVar12);
      pvVar18 = local_74;
      local_74 = pvVar12;
    }
    uVar9 = param_5 - 3 >> 1;
    iVar11 = uVar9 * iVar11;
    __src = (void *)((int)local_44 + iVar11);
    local_44 = (void *)(iVar7 + iVar10 + iVar11);
    pvVar4 = (void *)((int)pvVar4 + uVar9 * iVar16 + iVar16);
    pvVar20 = (void *)(iVar7 + iVar11);
  }
  memcpy(pvVar4,pvVar20,param_4);
  if (0 < (int)param_4) {
    pbVar24 = (byte *)((int)__src + -1);
    pbVar19 = (byte *)((int)pvVar20 + -1);
    pbVar26 = (byte *)((int)local_44 + -1);
    puVar22 = (undefined1 *)((int)pvVar4 + iVar15);
    do {
      pbVar26 = pbVar26 + 1;
      pbVar19 = pbVar19 + 1;
      pbVar24 = pbVar24 + 1;
      puVar6 = puVar22 + 1;
      *puVar22 = (&DAT_0045d888)
                 [(int)((uint)*pbVar26 * 5 + ((uint)*pbVar19 * 4 - (uint)*pbVar24) + 4) >> 3];
      puVar22 = puVar6;
    } while (puVar6 != (undefined1 *)((int)pvVar4 + iVar15) + param_4);
  }
  do {
    local_68 = local_68 + 1;
    if (local_68 == 3) {
      return 0;
    }
    if (local_68 == 1) {
      if (param_3 < 0xe) {
        switch(param_3) {
        case 0:
        case 0xc:
          param_5 = (int)param_5 >> 1;
          param_4 = (int)param_4 >> 1;
          break;
        case 4:
        case 0xd:
          param_4 = (int)param_4 >> 1;
          break;
        case 7:
          param_4 = (int)param_4 >> 2;
          goto LAB_00217258;
        }
      }
      if (param_3 == 8) {
        return 0;
      }
      local_70 = param_5 - 2;
    }
LAB_00217258:
    local_54 = local_54 + 4;
    iVar7 = local_68;
    if (param_2 != param_1) goto LAB_002170d8;
LAB_00217268:
    local_68 = iVar7;
    pbVar26 = *(byte **)(param_2 + local_68 * 4);
    iVar7 = *(int *)(param_2 + local_54);
    pvVar4 = (void *)av_malloc(param_4);
    memcpy(pvVar4,pbVar26,param_4);
    pbVar19 = pbVar26 + iVar7;
    pbVar24 = pbVar19 + iVar7;
    if (0 < local_70) {
      iVar10 = iVar7 * 2;
      iVar15 = 0;
      pbVar8 = pbVar24 + iVar7;
      pbVar23 = pbVar24;
      do {
        if (0 < (int)param_4) {
          pbVar25 = pbVar23 + -1;
          pbVar17 = pbVar19 + -1;
          pbVar21 = (byte *)((int)pvVar4 + -1);
          local_78 = pbVar26 + -1;
          pbVar13 = pbVar8;
          do {
            pbVar17 = pbVar17 + 1;
            bVar1 = *pbVar17;
            pbVar21 = pbVar21 + 1;
            bVar2 = *pbVar21;
            local_78 = local_78 + 1;
            bVar3 = *local_78;
            *pbVar21 = bVar1;
            pbVar25 = pbVar25 + 1;
            pbVar14 = pbVar13 + 1;
            *pbVar17 = (&DAT_0045d888)
                       [(int)(((((uint)bVar3 * 4 - (uint)bVar2) + (uint)bVar1 * 2 +
                               (uint)*pbVar25 * 4) - (uint)*pbVar13) + 4) >> 3];
            pbVar13 = pbVar14;
          } while (pbVar14 != pbVar8 + param_4);
        }
        iVar15 = iVar15 + 2;
        pbVar23 = pbVar23 + iVar10;
        pbVar8 = pbVar8 + iVar10;
        pbVar26 = pbVar26 + iVar10;
        pbVar19 = pbVar19 + iVar10;
      } while (iVar15 < local_70);
      iVar10 = iVar10 * (param_5 - 3 >> 1);
      pbVar19 = pbVar24 + iVar7 + iVar10;
      pbVar26 = pbVar24 + iVar10;
    }
    if (0 < (int)param_4) {
      pbVar26 = pbVar26 + -1;
      pbVar24 = (byte *)((int)pvVar4 + -1);
      pbVar8 = pbVar19;
      do {
        bVar1 = *pbVar8;
        pbVar24 = pbVar24 + 1;
        bVar2 = *pbVar24;
        pbVar26 = pbVar26 + 1;
        bVar3 = *pbVar26;
        *pbVar24 = bVar1;
        pbVar23 = pbVar8 + 1;
        *pbVar8 = (&DAT_0045d888)
                  [(int)(((uint)bVar3 * 4 - (uint)bVar2) + (uint)bVar1 * 2 + (uint)*pbVar8 * 3 + 4)
                   >> 3];
        pbVar8 = pbVar23;
      } while (pbVar23 != pbVar19 + param_4);
    }
    av_free(pvVar4);
  } while( true );
}
