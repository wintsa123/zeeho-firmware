// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02ddbee4、FUN_ram_02e6869e、FUN_ram_02d8958e、FUN_ram_02d9a7c8、FUN_ram_02d1b476，使用字符串 "[xun]%s-%d:waitting dec done loop_counter=%d.…"，并访问全局量 LAB_ram_02d9877c，根据条件分支处理。
// 名称：FUN_ram_02d9a886
// 地址：0x2d9a886
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d9a886(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int unaff_gp;
  undefined1 local_44;
  undefined1 auStack_3c [12];

  iVar2 = FUN_ram_02ddbee4(0x28);
  if (iVar2 == 0) {
    return 0xfffffffc;
  }
  if ((param_1 == 0) || (param_1 == -1)) {
    return 0xfffffff0;
  }
  *(undefined4 *)(unaff_gp + -0x199c) = 1;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while ((_DAT_ram_9c00dc84 & 1) == 0);
  FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","RV_Create",0xb57,iVar2);
  iVar5 = *(int *)(param_1 + 0xdc);
  iVar7 = *(int *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  iVar8 = *(int *)(param_1 + 0xe8);
  iVar2 = FUN_ram_02d8958e(iVar5,iVar7);
  if (iVar2 == 0) {
    FUN_ram_02d9a7c8(param_1);
    return 0xfffffff1;
  }
  pcVar3 = (char *)FUN_ram_02d1b476(0x398);
  *(char **)(param_1 + 0x308) = pcVar3;
  if (pcVar3 != (char *)0x0) {
    FUN_ram_02d10b6c(pcVar3,0,0x398);
    *(int *)(pcVar3 + 0x390) = ((iVar7 + 0xf >> 4) * (iVar5 + 0xf >> 4) * 0x18 + 0x7ff >> 0xb) << 1;
    *pcVar3 = '\x01';
    pcVar3[0x360] = '\x18';
    pcVar3[0x361] = -0x27;
    pcVar3[0x362] = '\x02';
    pcVar3[0x363] = '\0';
    iVar2 = FUN_ram_02dcee76(param_2,pcVar3);
    if (iVar2 == 0) {
      iVar2 = *(int *)(pcVar3 + 0x35c) * 0x400;
      *(int *)(param_1 + 0x1d0) = iVar2;
      FUN_ram_02d10b6c(iVar2,0,0x2d918);
      local_44 = (undefined1)param_2;
      *(undefined1 *)(iVar2 + 0x2d2cf) = local_44;
      *(undefined4 *)(iVar2 + 0x2d2d4) = 0xffffffff;
      *(undefined1 **)(iVar2 + 0x2d344) = &LAB_ram_02d9877c;
      *(undefined1 **)(iVar2 + 8) = &LAB_ram_02d9877c;
      *(code **)(iVar2 + 0xc) = FUN_ram_02d992b2;
      *(int *)(iVar2 + 0x10) = param_1;
      *(int *)(iVar2 + 0x2d34c) = iVar5;
      *(int *)(iVar2 + 0x2d350) = iVar7;
      *(int *)(iVar2 + 0x2d348) = iVar8;
      *(undefined1 *)(iVar2 + 0x2d859) = 0;
      if (iVar8 == 0x52563330) {
        *(undefined1 *)(iVar2 + 0x2d410) = 1;
      }
      else {
        *(undefined1 *)(iVar2 + 0x2d410) = 0;
      }
      *(undefined1 *)(iVar2 + 0x2d858) = 1;
      uVar1 = FUN_ram_02ddc17c();
      *(undefined1 *)(iVar2 + 0x2d340) = uVar1;
      FUN_ram_02e468d4(0);
      FUN_ram_02d993a6(param_1);
      if (*pcVar3 == '\x01') {
        FUN_ram_02d10b6c(auStack_3c,0,10);
        puVar9 = (undefined1 *)(iVar2 + 0x2d2cf);
        iVar8 = FUN_ram_02dcef2e(*puVar9,pcVar3,auStack_3c);
        if (iVar8 != 0) {
          FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
          goto LAB_ram_02d9a976;
        }
        FUN_ram_02dcf320(pcVar3[1],1);
        pcVar3[4] = '\x01';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\0';
        FUN_ram_02dcf486(*puVar9,pcVar3,auStack_3c,1);
        FUN_ram_02dcf50c(*puVar9,pcVar3,0,1);
        *pcVar3 = '\0';
      }
      iVar8 = 0;
      if (*(int *)(unaff_gp + 0x18b00) != 0) {
        if (*(int *)(unaff_gp + 0x18b24) == 0) {
          iVar8 = 1;
        }
        else {
          iVar8 = -1;
        }
      }
      *(int *)(iVar2 + 0x2d2d4) = iVar8;
      if (iVar8 == -1) {
LAB_ram_02d9ad1a:
        *(undefined4 *)(unaff_gp + -0x199c) = 0;
        FUN_ram_02d9a7c8(param_1);
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        return 0xfffffffa;
      }
      puVar6 = (undefined4 *)(unaff_gp + 0x18b00 + iVar8 * 0x24);
      FUN_ram_02d10b6c(puVar6,0);
      *puVar6 = 1;
      puVar6[1] = 7;
      puVar6[2] = 5;
      puVar6[4] = FUN_ram_02d9b440;
      puVar6[5] = FUN_ram_02d9aeca;
      puVar6[6] = FUN_ram_02d9aea6;
      iVar8 = *(int *)(param_1 + 4);
      puVar6[3] = param_1;
      if (iVar8 == 0x20) {
        uVar4 = 0;
      }
      else {
        iVar8 = FUN_ram_02d7f656(param_1);
        if (iVar8 == 0) goto LAB_ram_02d9ad1a;
        uVar4 = *(undefined4 *)(iVar8 + 0xc);
      }
      puVar6[8] = uVar4;
      FUN_ram_02d9b9da(*(undefined1 *)(iVar2 + 0x2d2cf));
      _DAT_ram_9c00d710 = 0;
      _DAT_ram_9c00d714 = 0;
      _DAT_ram_9c00d718 = 0;
      _DAT_ram_9c00d71c = 0;
      _DAT_ram_9c00d720 = 0;
      _DAT_ram_9c00d724 = 0;
      _DAT_ram_9c00d728 = 0;
      _DAT_ram_9c00d72c = 0;
      _DAT_ram_9c00d6cc = 0;
      _DAT_ram_9c00d6d0 = 0;
      _DAT_ram_9c00d6c0 = 0x200;
      _DAT_ram_9c00d680 = *(undefined4 *)(iVar2 + 0x30);
      _DAT_ram_9c00d684 = *(undefined4 *)(iVar2 + 0x34);
      _DAT_ram_9c00d640 = 0;
      _DAT_ram_9c00d660 = 0;
      _DAT_ram_9c00d6bc = 0;
      _DAT_ram_9c00d70c = 0;
      if ((*(byte *)(iVar2 + 0x2d340) >> 2 & 1) != 0) {
        _DAT_ram_9c00d688 = 0;
        _DAT_ram_9c00d68c = 0;
        _DAT_ram_9c00d690 = *(undefined4 *)(iVar2 + 0x2d314);
        _DAT_ram_9c00d694 = 2;
      }
      FUN_ram_02d9ba10(*(undefined1 *)(iVar2 + 0x2d2cf));
      if (*(int *)(iVar2 + 0x2d2d4) == 0) {
        _DAT_ram_9c00d980 = 5;
        _DAT_ram_9c00d018 = 0;
        _DAT_ram_9c00d01c = 0;
        _DAT_ram_9c00d020 = 0;
      }
      FUN_ram_02da17a4(0x1e,1,param_1);
      *(undefined4 *)(iVar2 + 0x2d2b0) = 0x1e;
      *(undefined4 *)(iVar2 + 0x2d2b4) = 1;
      FUN_ram_02ddc24a(*(undefined1 *)(iVar2 + 0x2d2cf),0x78);
      _DAT_ram_9c00d034 = 0;
      if (*(char *)(iVar2 + 0x2d2cf) == '\0') {
        _DAT_ram_9c00d8a4 = (uint)*(byte *)(iVar2 + 0x2d364) + *(int *)(iVar2 + 0x2d36c) * 0x100;
      }
      else {
        _DAT_ram_9c00efa4 = (uint)*(byte *)(iVar2 + 0x2d364) + *(int *)(iVar2 + 0x2d36c) * 0x100;
      }
      _DAT_ram_9c00d924 = (uint)*(byte *)(iVar2 + 0x2d364) + *(int *)(iVar2 + 0x2d36c) * 0x100;
      if (*(int *)(iVar2 + 0x2d2d4) == 0) {
        _DAT_ram_9c00de80 = 0;
      }
      _DAT_ram_9c00d700 = 0;
      _DAT_ram_9c00d810 = 1;
      _DAT_ram_9c00d0b4 = 0xfe;
      _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
      if ((*(byte *)(iVar2 + 0x2d340) & 1) != 0) {
        _DAT_ram_9c00ef00 = 0xfff;
        _DAT_ram_9c00ef08 = 0x1f;
        _DAT_ram_9c00ef0c = 1;
        _DAT_ram_9c00ef10 = 0xff;
        _DAT_ram_9c00ef14 = 7;
        _DAT_ram_9c00ef18 = 7;
        _DAT_ram_9c00ef1c = 7;
        _DAT_ram_9c00ef20 = 0x3ff;
        _DAT_ram_9c00ef24 = 7;
        _DAT_ram_9c00ef28 = 0x3f;
        _DAT_ram_9c00ef2c = 0x1f;
        _DAT_ram_9c00ef30 = 0x3f;
        _DAT_ram_9c00ef34 = 7;
        _DAT_ram_9c00ef38 = 1;
        _DAT_ram_9c00ef3c = 1;
        _DAT_ram_9c00ef40 = 0x7f;
        _DAT_ram_9c00ef44 = 1;
      }
      _DAT_ram_9c00ef04 = 3;
      _DAT_ram_9c000020 = 0xffffffff;
      FUN_ram_02d8e956(iVar5,iVar7);
      *(undefined4 *)(unaff_gp + -0x199c) = 0;
      FUN_ram_02ddc03a(8);
      FUN_ram_02d9dda6(param_2 & 0xff);
      return 0;
    }
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dcefb8(param_2,pcVar3);
    FUN_ram_02d1b5be(pcVar3);
    *(undefined4 *)(param_1 + 0x308) = 0;
  }
LAB_ram_02d9a976:
  FUN_ram_02d9a7c8(param_1);
  return 0xffffffff;
}
