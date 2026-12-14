// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02dcecd0、FUN_ram_02dcee48，使用字符串 "[xun]%s-%d:waitting dec done loop_counter=%d.…"，并访问全局量 LAB_ram_02d92a02，根据条件分支处理。
// 名称：FUN_ram_02d928dc
// 地址：0x2d928dc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d928dc(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int unaff_gp;
  undefined1 auStack_3c [12];

  if ((param_2 == 0) || (param_2 == -1)) {
    return -0x10;
  }
  *(undefined4 *)(unaff_gp + -0x199c) = 1;
  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
  } while ((_DAT_ram_9c00dc84 & 1) == 0);
  FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","MP4V_ExtVOLInit",0x7ba,iVar6);
  pcVar2 = (char *)FUN_ram_02d1b476(0x390);
  *(char **)(param_2 + 0x308) = pcVar2;
  if (pcVar2 == (char *)0x0) {
    return -1;
  }
  FUN_ram_02d10b6c(pcVar2,0,0x390);
  pcVar2[0x368] = '\b';
  pcVar2[0x369] = '\x18';
  pcVar2[0x36a] = '\0';
  pcVar2[0x36b] = '\0';
  pcVar2[0x370] = -0x78;
  pcVar2[0x371] = '\x02';
  pcVar2[0x372] = '\0';
  pcVar2[0x373] = '\0';
  *pcVar2 = '\x01';
  pcVar2[0x360] = '\b';
  pcVar2[0x361] = -0x29;
  pcVar2[0x362] = '\x02';
  pcVar2[0x363] = '\0';
  iVar6 = FUN_ram_02dcecd0(param_3,pcVar2);
  if (iVar6 != 0) {
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dcee48(param_3,pcVar2);
    FUN_ram_02d1b5be(pcVar2);
    *(undefined4 *)(param_2 + 0x308) = 0;
LAB_ram_02d92a02:
    FUN_ram_02d9281a(param_2);
    return -1;
  }
  iVar6 = *(int *)(pcVar2 + 0x35c) * 0x400;
  if (iVar6 == 0) {
LAB_ram_02d92afe:
    iVar3 = -6;
  }
  else {
    FUN_ram_02d10b6c(iVar6,0,0x2d708);
    puVar8 = (undefined1 *)(iVar6 + 0x2d2cf);
    FUN_ram_02d8fbea(iVar6,param_2,1);
    *puVar8 = (char)param_3;
    *(int *)(param_2 + 0x1d0) = iVar6;
    FUN_ram_02e468d4(0);
    FUN_ram_02d8dcc4(param_2);
    if (*pcVar2 == '\x01') {
      FUN_ram_02d10b6c(auStack_3c,0,10);
      iVar3 = FUN_ram_02dced9e(*puVar8,pcVar2,auStack_3c);
      if (iVar3 != 0) {
        FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
        goto LAB_ram_02d92a02;
      }
      FUN_ram_02dcf320(pcVar2[1],0);
      pcVar2[4] = '\x01';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      FUN_ram_02dcf486(*puVar8,pcVar2,auStack_3c,0);
      FUN_ram_02dcf50c(*puVar8,pcVar2,0,0);
      *pcVar2 = '\0';
    }
    uVar9 = *(undefined4 *)(iVar6 + 8);
    *(code **)(iVar6 + 0x2d344) = FUN_ram_02d8ecfc;
    *(code **)(iVar6 + 8) = FUN_ram_02d8ecfc;
    *(code **)(iVar6 + 0xc) = FUN_ram_02d8ed6a;
    *(int *)(iVar6 + 0x10) = param_2;
    *(undefined4 *)(iVar6 + 0x2d384) = param_4;
    *(undefined4 *)(iVar6 + 0x2d388) = param_5;
    iVar3 = FUN_ram_02d7f4ee(param_2);
    if (iVar3 == 0x20) {
      *(uint *)(iVar6 + 0x2d2d4) = param_3;
    }
    else {
      if (*(int *)(unaff_gp + 0x18b00) == 0) {
        if (*(int *)(unaff_gp + 0x18b24) == 0) {
          _DAT_ram_9c00de80 = 0;
        }
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
        if (*(int *)(unaff_gp + 0x18b24) != 0) {
          iVar3 = -1;
        }
      }
      *(int *)(iVar6 + 0x2d2d4) = iVar3;
      uVar1 = FUN_ram_02ddc17c();
      *(undefined1 *)(iVar6 + 0x2d340) = uVar1;
      if (iVar3 == -1) {
        FUN_ram_02e6869e("[MP4V] allocate decoder resource err %d\n",0x812);
        goto LAB_ram_02d92afe;
      }
      puVar7 = (undefined4 *)(unaff_gp + 0x18b00 + iVar3 * 0x24);
      FUN_ram_02d10b6c(puVar7,0);
      *puVar7 = 1;
      puVar7[1] = 3;
      puVar7[2] = 3;
      puVar7[4] = FUN_ram_02d9e96e;
      puVar7[5] = FUN_ram_02d9e86e;
      puVar7[6] = FUN_ram_02d9e866;
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      puVar7[3] = param_2;
      puVar7[8] = uVar5;
    }
    FUN_ram_02d8eefe(iVar6);
    FUN_ram_02d926b0();
    iVar3 = 0x7d1;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x1d0);
    do {
      iVar4 = (**(code **)(iVar6 + 8))(param_1,*(code **)(iVar6 + 8));
      if (iVar4 != 1) {
        iVar3 = 0;
        goto LAB_ram_02d92ac4;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = -7;
LAB_ram_02d92ac4:
    FUN_ram_02d911aa(iVar6);
    *(undefined4 *)(iVar6 + 8) = uVar9;
  }
  *(undefined4 *)(unaff_gp + -0x199c) = 0;
  if (iVar3 == 0) {
    FUN_ram_02d9dda6(param_3 & 0xff);
  }
  else {
    if (iVar6 != 0) {
      FUN_ram_02d9281a(param_2);
    }
    *(undefined4 *)(param_2 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return iVar3;
}
