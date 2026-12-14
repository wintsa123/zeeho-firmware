// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d8edb8、FUN_ram_02ddbee4、FUN_ram_02d9281a、FUN_ram_02d1b476，使用字符串 "fail:%d "，并访问全局量 LAB_ram_02d92bcc，根据条件分支处理。
// 名称：FUN_ram_02d92b7e
// 地址：0x2d92b7e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d92b7e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int unaff_gp;
  undefined2 local_4c;
  undefined2 local_48;
  undefined1 local_44;
  undefined1 auStack_3c [12];

  if ((param_1 == 0) || (param_1 == -1)) {
    FUN_ram_02e6869e("fail:%d\n",0x1652);
    return -0x10;
  }
  iVar3 = FUN_ram_02d8edb8(param_5,param_6);
  if ((iVar3 == 2) && (iVar4 = FUN_ram_02ddbee4(0x23), iVar4 == 0)) {
LAB_ram_02d92bcc:
    pcVar5 = "[DIVX] checklicense fail\n";
    goto LAB_ram_02d92c24;
  }
  if (iVar3 - 3U < 2) {
    if ((((*(uint *)(unaff_gp + 0x1f710) & 4) == 0) || ((int)*(uint *)(unaff_gp + 0x1f710) < 0)) &&
       (iVar4 = FUN_ram_02ddbee4(0x23), iVar4 == 0)) goto LAB_ram_02d92bcc;
LAB_ram_02d92f18:
    bVar1 = false;
  }
  else {
    if (iVar3 != 7) goto LAB_ram_02d92f18;
    iVar4 = FUN_ram_02ddbee4(0x24);
    if (iVar4 == 0) {
      pcVar5 = "[FLV] checklicense fail\n";
      goto LAB_ram_02d92c24;
    }
    bVar1 = true;
  }
  iVar4 = FUN_ram_02ddbee4(0x27);
  if (iVar4 == 0) {
    pcVar5 = "[MPEG4] checklicense fail\n";
LAB_ram_02d92c24:
    FUN_ram_02e6869e(pcVar5);
    FUN_ram_02d9281a(param_1);
    return -4;
  }
  iVar4 = 0;
  *(undefined4 *)(unaff_gp + -0x199c) = 1;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  do {
    iVar4 = iVar4 + 1;
  } while ((_DAT_ram_9c00dc84 & 1) == 0);
  FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","MP4V_Create",0x16a2,iVar4);
  pcVar5 = (char *)FUN_ram_02d1b476(0x390);
  *(char **)(param_1 + 0x308) = pcVar5;
  if (pcVar5 == (char *)0x0) {
LAB_ram_02d92d40:
    FUN_ram_02d9281a(param_1);
    return -1;
  }
  FUN_ram_02d10b6c(pcVar5,0,0x390);
  *pcVar5 = '\x01';
  pcVar5[0x368] = '\b';
  pcVar5[0x369] = '\x18';
  pcVar5[0x36a] = '\0';
  pcVar5[0x36b] = '\0';
  pcVar5[0x370] = -0x78;
  pcVar5[0x371] = '\x02';
  pcVar5[0x372] = '\0';
  pcVar5[0x373] = '\0';
  pcVar5[0x360] = '\b';
  pcVar5[0x361] = -0x29;
  pcVar5[0x362] = '\x02';
  pcVar5[0x363] = '\0';
  iVar4 = FUN_ram_02dcecd0(param_2,pcVar5);
  if (iVar4 != 0) {
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dcee48(param_2,pcVar5);
    FUN_ram_02d1b5be(pcVar5);
    *(undefined4 *)(param_1 + 0x308) = 0;
    goto LAB_ram_02d92d40;
  }
  iVar4 = *(int *)(pcVar5 + 0x35c) * 0x400;
  local_44 = (undefined1)param_2;
  if (iVar4 != 0) {
    FUN_ram_02d10b6c(iVar4,0,0x2d708);
    puVar9 = (undefined1 *)(iVar4 + 0x2d2cf);
    *puVar9 = local_44;
    FUN_ram_02d8fbea(iVar4,param_1,0);
    *(int *)(param_1 + 0x1d0) = iVar4;
    FUN_ram_02e468d4(0);
    FUN_ram_02d8dcc4(param_1);
    if (*pcVar5 == '\x01') {
      FUN_ram_02d10b6c(auStack_3c,0,10);
      iVar6 = FUN_ram_02dced9e(*puVar9,pcVar5,auStack_3c);
      if (iVar6 != 0) {
        FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
        goto LAB_ram_02d92d40;
      }
      FUN_ram_02dcf320(pcVar5[1],0);
      pcVar5[4] = '\x01';
      pcVar5[5] = '\0';
      pcVar5[6] = '\0';
      pcVar5[7] = '\0';
      FUN_ram_02dcf486(*puVar9,pcVar5,auStack_3c,0);
      FUN_ram_02dcf50c(*puVar9,pcVar5,0,0);
      *pcVar5 = '\0';
    }
    *(int *)(iVar4 + 0x2d560) = iVar3;
    if (bVar1) {
      *(undefined1 *)(iVar4 + 0x2d5e6) = 1;
    }
    if (*(int *)(unaff_gp + 0x18b00) == 0) {
      if (*(int *)(unaff_gp + 0x18b24) == 0) {
        _DAT_ram_9c00de80 = 0;
      }
      iVar6 = 0;
    }
    else {
      iVar6 = 1;
      if (*(int *)(unaff_gp + 0x18b24) != 0) {
        iVar6 = -1;
      }
    }
    *(int *)(iVar4 + 0x2d2d4) = iVar6;
    uVar2 = FUN_ram_02ddc17c();
    *(undefined1 *)(iVar4 + 0x2d340) = uVar2;
    if (iVar6 != -1) {
      puVar8 = (undefined4 *)(unaff_gp + 0x18b00 + iVar6 * 0x24);
      FUN_ram_02d10b6c(puVar8,0);
      *puVar8 = 1;
      puVar8[1] = 3;
      puVar8[2] = 3;
      puVar8[4] = FUN_ram_02d9e96e;
      puVar8[5] = FUN_ram_02d9e86e;
      puVar8[6] = FUN_ram_02d9e866;
      iVar6 = *(int *)(param_1 + 4);
      puVar8[3] = param_1;
      if (iVar6 == 0x20) {
        uVar7 = 0;
      }
      else {
        iVar6 = FUN_ram_02d7f656(param_1);
        if (iVar6 == 0) goto LAB_ram_02d92dd8;
        uVar7 = *(undefined4 *)(iVar6 + 0xc);
      }
      puVar8[8] = uVar7;
      FUN_ram_02d911aa(iVar4);
      if (iVar3 == 1) {
        *(uint *)(iVar4 + 0x2d5d0) = *(uint *)(iVar4 + 0x2d5d0) | 4;
      }
      local_48 = (undefined2)param_3;
      *(undefined2 *)(iVar4 + 0x2d5ca) = local_48;
      local_4c = (undefined2)param_4;
      iVar6 = -0xf;
      *(undefined2 *)(iVar4 + 0x2d5c6) = local_4c;
      *(undefined2 *)(iVar4 + 0x5e) = local_48;
      *(undefined2 *)(iVar4 + 0x5c) = local_4c;
      *(undefined2 *)(iVar4 + 0x2d27c) = local_48;
      *(undefined2 *)(iVar4 + 0x2d27e) = local_4c;
      FUN_ram_02d8eefe(iVar4);
      FUN_ram_02d926b0();
      *(code **)(iVar4 + 0x2d344) = FUN_ram_02d8ecfc;
      *(code **)(iVar4 + 8) = FUN_ram_02d8ecfc;
      *(code **)(iVar4 + 0xc) = FUN_ram_02d8ed6a;
      *(int *)(iVar4 + 0x10) = param_1;
      iVar3 = FUN_ram_02d8958e(param_3,param_4);
      if (iVar3 != 0) {
        FUN_ram_02d8e956(param_3,param_4);
        iVar6 = 0;
      }
      goto LAB_ram_02d92ec4;
    }
    FUN_ram_02e6869e("[MP4V] allocate decoder resource err %d\n",0x16f8);
  }
LAB_ram_02d92dd8:
  iVar6 = -6;
LAB_ram_02d92ec4:
  if (*(int *)(unaff_gp + 0x1b170) == 0) {
    FUN_ram_02da4b72(0,0);
    FUN_ram_02da4bb0(0);
    *(undefined4 *)(unaff_gp + 0x1b170) = 1;
    *(undefined4 *)(unaff_gp + 0x1b174) = 0;
  }
  *(undefined4 *)(unaff_gp + -0x199c) = 0;
  if (iVar6 == 0) {
    FUN_ram_02d9dda6(param_2 & 0xff);
  }
  else {
    if (iVar4 != 0) {
      FUN_ram_02e6869e("Destroy:%d\n",iVar6);
      FUN_ram_02d9281a(param_1);
    }
    *(undefined4 *)(param_1 + 0x1d0) = 0;
  }
  return iVar6;
}
