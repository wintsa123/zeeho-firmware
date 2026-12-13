// 功能：功能未能确认；可见对 kmem_cache_alloc、__memzero 的调用。
// 名称：gckGALDEVICE_Construct
// 地址：0xc056a4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gckGALDEVICE_Construct
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,uint param_10,
              int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
              undefined4 param_15,undefined4 param_16,undefined4 param_17,int param_18,
              undefined4 param_19,undefined4 param_20,undefined4 *param_21,int *param_22)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  int iStack_30;
  int aiStack_2c [2];

  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24002c0);
  if (puVar1 == (undefined4 *)0x0) {
    return -3;
  }
  __memzero(puVar1,0x144);
  puVar1[0x4d] = 0;
  puVar1[0x13] = param_11;
  puVar1[4] = param_21[4];
  iVar2 = gckDEBUGFS_DIR_Init(puVar1 + 0x4e,0,&DAT_c075b7a4);
  if ((iVar2 < 0) ||
     (iVar2 = gckDEBUGFS_DIR_CreateFiles(puVar1 + 0x4e,&PTR_s_info_c076bba4_0xc_c0821168,7,puVar1),
     iVar2 < 0)) goto LAB_c056a6b0;
  iVar2 = gckDEBUGFS_CreateNode(puVar1,param_18,puVar1[0x4e],"galcore_trace",puVar1 + 0x4d);
  if (param_18 != 0 && iVar2 == 0) {
    gckDEBUGFS_SetCurrentNode(puVar1[0x4d]);
  }
  if (param_1 != -1) {
    puVar1[0x23] = param_2;
    puVar1[0x26] = param_3;
  }
  iVar2 = puVar1[0x23];
  if (param_4 != -1) {
    puVar1[0x24] = param_5;
    puVar1[0x27] = param_6;
  }
  if (param_7 != -1) {
    puVar1[0x25] = param_8;
    puVar1[0x28] = param_9;
  }
  puVar1[0x29] = 0;
  puVar1[0x2a] = 0;
  if (iVar2 != 0) {
    if (param_21[6] != 0) {
      uVar3 = param_21[7];
      puVar1[0x23] = 0;
      puVar1[0x19] = uVar3;
      goto LAB_c056a5ac;
    }
    iVar6 = __request_region(&DAT_c0807838,iVar2,puVar1[0x26],"galcore register region",0);
    if (iVar6 != 0) {
      iVar2 = ioremap(iVar2,puVar1[0x26]);
      puVar1[0x19] = iVar2;
      if (iVar2 != 0) goto LAB_c056a5ac;
    }
    goto LAB_c056a816;
  }
LAB_c056a5ac:
  iVar2 = puVar1[0x24];
  if (iVar2 != 0) {
    if (param_21[6] != 0) {
      uVar3 = param_21[7];
      puVar1[0x24] = 0;
      puVar1[0x1a] = uVar3;
      goto LAB_c056a5c8;
    }
    iVar6 = __request_region(&DAT_c0807838,iVar2,puVar1[0x27],"galcore register region",0);
    if (iVar6 != 0) {
      iVar2 = ioremap(iVar2,puVar1[0x27]);
      puVar1[0x1a] = iVar2;
      if (iVar2 != 0) goto LAB_c056a5c8;
    }
    goto LAB_c056a816;
  }
LAB_c056a5c8:
  iVar6 = puVar1[0x25];
  if (iVar6 != 0) {
    if (param_21[6] != 0) {
      uVar3 = param_21[7];
      puVar1[0x25] = 0;
      puVar1[0x1b] = uVar3;
LAB_c056a5e4:
      iVar6 = iVar6 + puVar1[0x28];
      goto LAB_c056a5ea;
    }
    iVar2 = __request_region(&DAT_c0807838,iVar6,puVar1[0x28],"galcore register region",0);
    if (iVar2 != 0) {
      iVar2 = ioremap(iVar6,puVar1[0x28]);
      puVar1[0x1b] = iVar2;
      if (iVar2 != 0) goto LAB_c056a5e4;
    }
LAB_c056a816:
    iVar2 = -0x10;
LAB_c056a6b0:
    gckGALDEVICE_Destroy_part_0(puVar1);
    return iVar2;
  }
LAB_c056a5ea:
  uVar3 = param_21[5];
  puVar1[0x1f] = param_15;
  puVar1[0x20] = param_15;
  puVar1[0x21] = param_16;
  puVar1[0x22] = uVar3;
  iVar2 = gckOS_Construct(puVar1,puVar1);
  if (iVar2 < 0) goto LAB_c056a6b0;
  if (param_1 == -1) {
    puVar1[1] = 0;
    uVar7 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = gckKERNEL_Construct(*puVar1,0,puVar1,0,puVar1 + 1);
    if (iVar2 < 0) goto LAB_c056a6b0;
    iVar2 = puVar1[1];
    uVar7 = *(undefined4 *)(iVar2 + 0x30);
    mmioset(puVar1 + 0x42,0,0x20);
    iVar2 = gckHARDWARE_SetIsrManager(*(undefined4 *)(iVar2 + 0xc),0xc0569f09,0xc056a2b5,puVar1);
    if ((((iVar2 < 0) ||
         (iVar2 = gckHARDWARE_SetFastClear(*(undefined4 *)(puVar1[1] + 0xc),param_13,param_14),
         iVar2 < 0)) ||
        (iVar2 = gckHARDWARE_SetPowerManagement(*(undefined4 *)(puVar1[1] + 0xc),param_19),
        iVar2 < 0)) ||
       ((iVar2 = gckHARDWARE_SetMinFscaleValue(*(undefined4 *)(puVar1[1] + 0xc),param_21[2]),
        iVar2 < 0 ||
        (iVar2 = gckHARDWARE_SetGpuProfiler(*(undefined4 *)(puVar1[1] + 0xc),param_20), iVar2 < 0)))
       ) goto LAB_c056a6b0;
    gckKERNEL_SetRecovery(puVar1[1],*param_21,param_21[1]);
    iVar2 = gckCOMMAND_Start(*(undefined4 *)(puVar1[1] + 0x10));
    uVar3 = extraout_r2;
    if (iVar2 < 0) goto LAB_c056a6b0;
  }
  if (param_4 != -1) {
    iVar2 = gckKERNEL_Construct(*puVar1,1,puVar1,uVar7,puVar1 + 2);
    if ((iVar2 < 0) ||
       (iVar2 = gckHARDWARE_GetType(*(undefined4 *)(puVar1[2] + 0xc),&iStack_30), iVar2 < 0))
    goto LAB_c056a6b0;
    if (iStack_30 == 2) {
      if (puVar1[1] == 0) {
        puVar1[0x42] = 1;
        puVar1[0x43] = 1;
        puVar1[0x44] = 1;
        puVar1[0x45] = 1;
        puVar1[0x46] = 1;
        puVar1[0x47] = 1;
        puVar1[0x48] = 1;
        puVar1[0x49] = 1;
      }
      else {
        puVar1[0x44] = 1;
      }
      iVar2 = gckHARDWARE_SetIsrManager
                        (*(undefined4 *)(puVar1[2] + 0xc),0xc0569f4d,0xc056a2dd,puVar1);
      if (((iVar2 < 0) ||
          (iVar2 = gckHARDWARE_SetPowerManagement(*(undefined4 *)(puVar1[2] + 0xc),param_19),
          iVar2 < 0)) ||
         (iVar2 = gckHARDWARE_SetMinFscaleValue(*(undefined4 *)(puVar1[2] + 0xc),1), iVar2 < 0))
      goto LAB_c056a6b0;
      gckKERNEL_SetRecovery(puVar1[2],*param_21,param_21[1]);
      iVar2 = gckCOMMAND_Start(*(undefined4 *)(puVar1[2] + 0x10));
      uVar3 = extraout_r2_00;
      if (iVar2 < 0) goto LAB_c056a6b0;
      goto LAB_c056a6ce;
    }
LAB_c056a744:
    iVar2 = -1;
    goto LAB_c056a6b0;
  }
  puVar1[2] = 0;
LAB_c056a6ce:
  puVar1[0x2b] = param_1;
  puVar1[0x2c] = param_4;
  if (param_7 == -1) {
    puVar1[3] = 0;
  }
  puVar1[0x2d] = param_7;
  if (param_1 != -1) {
    puVar1[0x35] = puVar1 + 0x35;
    puVar1[0x36] = puVar1 + 0x35;
  }
  if (param_1 != -1) {
    uVar3 = 0;
    puVar1[0x34] = 0;
  }
  if (puVar1[0x2c] != -1) {
    uVar3 = 0;
    puVar1[0x38] = puVar1 + 0x38;
    puVar1[0x39] = puVar1 + 0x38;
  }
  if (puVar1[0x2c] != -1) {
    puVar1[0x37] = uVar3;
  }
  if (puVar1[0x2d] != -1) {
    puVar1[0x3b] = puVar1 + 0x3b;
    puVar1[0x3c] = puVar1 + 0x3b;
    puVar1[0x3a] = 0;
  }
  puVar1[0x41] = param_17;
  if (puVar1[1] == 0) {
    if (puVar1[2] == 0) {
      iVar4 = 2;
      if (puVar1[3] == 0) goto LAB_c056a744;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 0;
  }
  iVar2 = gckHARDWARE_QuerySystemMemory
                    (*(undefined4 *)(puVar1[iVar4 + 1] + 0xc),puVar1 + 0x17,puVar1 + 0x18);
  if ((iVar2 < 0) ||
     (iVar2 = gckHARDWARE_QueryMemory
                        (*(undefined4 *)(puVar1[iVar4 + 1] + 0xc),puVar1 + 5,&uStack_48,&uStack_44,
                         puVar1 + 10,&uStack_40,&uStack_3c,auStack_38,auStack_34), iVar2 < 0))
  goto LAB_c056a6b0;
  if (puVar1[0x2b] == -1) {
    if (puVar1[0x2c] != -1) {
      iVar2 = 1;
      goto LAB_c056aa88;
    }
    if (puVar1[0x2d] != -1) {
      iVar2 = 2;
      goto LAB_c056aa88;
    }
    uVar3 = 0;
  }
  else {
    iVar2 = 0;
LAB_c056aa88:
    uVar3 = puVar1[iVar2 + 1];
  }
  if (puVar1[5] != 0) {
    iVar2 = gckVIDMEM_Construct(*puVar1,uStack_48,puVar1[5],uStack_44,0,puVar1 + 9);
    if (iVar2 < 0) {
      puVar1[5] = 0;
    }
    else {
      iVar2 = ioremap(iVar6,puVar1[5]);
      puVar1[8] = iVar2;
      if (iVar2 == 0) goto LAB_c056a816;
      puVar1[6] = iVar6;
      uVar7 = gckKERNEL_AllocateNameFromPointer(uVar3,iVar6);
      puVar1[7] = uVar7;
      iVar6 = iVar6 + puVar1[5];
    }
  }
  if (puVar1[10] != 0) {
    iVar2 = gckVIDMEM_Construct(*puVar1,uStack_40,puVar1[10],uStack_3c,0,puVar1 + 0xe);
    if (iVar2 < 0) {
      puVar1[10] = 0;
    }
    else {
      iVar2 = ioremap(iVar6,puVar1[10]);
      puVar1[0xd] = iVar2;
      if (iVar2 == 0) goto LAB_c056a816;
      puVar1[0xb] = iVar6;
      uVar7 = gckKERNEL_AllocateNameFromPointer(uVar3,iVar6);
      puVar1[0xc] = uVar7;
    }
  }
  puVar1[0x13] = param_11;
  if (param_11 == 0) goto LAB_c056a998;
  if (param_10 == 0) {
    while( true ) {
      if (puVar1 + 0x10 != (undefined4 *)0x0) {
        aiStack_2c[0] = param_11;
        iVar2 = gckOS_AllocateContiguous(*puVar1,0,aiStack_2c,puVar1 + 0x11,puVar1 + 0x10);
        if (-1 < iVar2) {
          uVar5 = *(uint *)(puVar1[0x11] + 0x1c);
          uVar7 = gckKERNEL_AllocateNameFromPointer(uVar3);
          puVar1[0x12] = uVar7;
          iVar2 = gckVIDMEM_Construct(*puVar1,puVar1[0x18] | uVar5,puVar1[0x13],0x40,param_12,
                                      puVar1 + 0xf);
          if (iVar2 == 0) goto LAB_c056a998;
          iVar2 = gckOS_FreeContiguous
                            (*puVar1,puVar1[0x11],puVar1[0x10],*(int *)(puVar1[0x11] + 0xc) << 0xc);
          if (iVar2 < 0) goto LAB_c056a6b0;
          gckKERNEL_DeleteName(uVar3,puVar1[0x12]);
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
        }
      }
      param_11 = puVar1[0x13] - 0x400000;
      if ((uint)puVar1[0x13] < 0x400001) break;
      puVar1[0x13] = param_11;
    }
    puVar1[0x13] = 0;
    goto LAB_c056a998;
  }
  iVar2 = gckVIDMEM_Construct(*puVar1,puVar1[0x18] | param_10,param_11,0x40,param_12,puVar1 + 0xf);
  if (iVar2 < 0) {
    puVar1[0xf] = 0;
    puVar1[0x13] = 0;
    goto LAB_c056a998;
  }
  iVar2 = param_21[3];
  if (iVar2 == 0) {
    iVar2 = __request_region(&DAT_c0807838,param_10,param_11,"galcore managed memory",0);
    if (iVar2 == 0) goto LAB_c056a816;
    iVar2 = param_21[3];
  }
  puVar1[0x16] = iVar2;
  puVar1[0x29] = param_10;
  puVar1[0x2a] = param_11;
  puVar1[0x13] = param_11;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x14] = 1;
LAB_c056a998:
  *param_22 = (int)puVar1;
  return 0;
}
