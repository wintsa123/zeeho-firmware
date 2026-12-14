// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48498、FUN_ram_02e6869e、FUN_ram_02d7bffc、FUN_ram_02e4818a、FUN_ram_02e482ac，使用字符串 "[CDDA_RIP]No data in encode buffer!! "，并访问全局量 LAB_ram_02d7c314，根据条件分支处理。
// 名称：FUN_ram_02d7c0a0
// 地址：0x2d7c0a0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7c0a0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;

  iVar1 = FUN_ram_02e48498(4);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[CDDA_RIP]No data in encode buffer!! \n");
    iVar1 = *(int *)(unaff_gp + -0x1e1f4);
    *(char *)(iVar1 + 0x1f8) = *(char *)(iVar1 + 0x1f8) + '\x01';
    if ((*(int *)(iVar1 + 0x14) == 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      *(undefined4 *)(iVar1 + 0x14) = 2;
      iVar1 = FUN_ram_02d7bffc(*(undefined4 *)(iVar1 + 8));
      if (iVar1 != 0) {
        FUN_ram_02e6869e("[CDDA_RIP]Error msg:%d\n",iVar1);
        uVar5 = 0x4dd;
        goto LAB_ram_02d7c314;
      }
    }
    iVar1 = *(int *)(unaff_gp + -0x1e1f4);
    if (*(char *)(iVar1 + 0x1f8) != '\x14') {
      return 0xf;
    }
LAB_ram_02d7c1ce:
    *(undefined4 *)(iVar1 + 0x200) = 3;
    return -0x14;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x14) != 0) {
    FUN_ram_02e6869e("[CDDA_RIP]Ripping buffer not ready!! \n");
    return 0xe;
  }
  uVar7 = *(uint *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1c);
  uVar2 = FUN_ram_02e4818a(4);
  uVar3 = FUN_ram_02e482ac(4);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  if (uVar2 < uVar3) {
    uVar6 = (*(int *)(iVar1 + 0x3c) + uVar2) - uVar3;
  }
  else {
    uVar6 = uVar2 - uVar3;
  }
  if (((uVar6 != 0) && (*(int *)(iVar1 + 0x1fc) != 7)) && (*(int *)(iVar1 + 0x1fc) != 0)) {
    uVar6 = uVar6 & 0xffffff80;
  }
  if (((uVar3 < uVar2) && (*(uint *)(iVar1 + 0x3c) < uVar2 - uVar3)) ||
     ((uVar2 < uVar3 && (*(uint *)(iVar1 + 0x3c) < uVar3 - uVar2)))) {
    FUN_ram_02e6869e("[CDDA_RIP]dDump  \t        [%d]\n",uVar2);
    FUN_ram_02e6869e("[CDDA_RIP]dBarrier\t\t [%d]\n",uVar3);
    FUN_ram_02e6869e("[CDDA_RIP]gpstRipStateObj->dEnBufSize\t\t [%d]\n",
                     *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x3c));
    FUN_ram_02e6869e("[CDDA_RIP]Encode internal error!! \n");
    iVar1 = *(int *)(unaff_gp + -0x1e1f4);
    goto LAB_ram_02d7c1ce;
  }
  *(undefined1 *)(iVar1 + 0x1f8) = 0;
  iVar4 = *(int *)(iVar1 + 0x38);
  if (*(uint *)(iVar1 + 0x1c) < uVar6) {
    if (uVar3 < uVar2) {
LAB_ram_02d7c27a:
      FUN_ram_02d7b720(iVar4 + uVar3,uVar7);
      iVar1 = uVar3 + uVar7;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0x3c) - uVar3;
      if (uVar7 == uVar2) {
        FUN_ram_02d7b720(iVar4 + uVar3,uVar7);
        iVar1 = 0;
      }
      else {
        if (uVar7 <= uVar2) goto LAB_ram_02d7c27a;
        FUN_ram_02d7b720(iVar4 + uVar3);
        FUN_ram_02d7b720(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x38),
                         (uVar7 - *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x3c)) + uVar3);
        iVar1 = (uVar7 - *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x3c)) + uVar3;
      }
    }
  }
  else if (uVar3 < uVar2) {
    FUN_ram_02d7b720(iVar4 + uVar3,uVar6);
    iVar1 = uVar6 + uVar3;
  }
  else {
    FUN_ram_02d7b720(iVar4 + uVar3,*(int *)(iVar1 + 0x3c) - uVar3);
    FUN_ram_02d7b720(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x38),
                     (uVar3 - *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x3c)) + uVar6);
    iVar1 = (uVar3 - *(int *)(*(int *)(unaff_gp + -0x1e1f4) + 0x3c)) + uVar6;
  }
  FUN_ram_02e483a2(4,iVar1);
  iVar1 = *(int *)(unaff_gp + -0x1e1f4);
  iVar4 = *(int *)(iVar1 + 0x1fc);
  if (iVar4 == 6) {
    if (*(int *)(iVar1 + 0x1c) != 0) {
      return 0;
    }
    *(undefined4 *)(iVar1 + 0x14) = 2;
    iVar1 = FUN_ram_02d7bffc(*(undefined4 *)(iVar1 + 8),0x18000);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_ram_02e6869e("[CDDA_RIP]Error msg:%d\n",iVar1);
    uVar5 = 0x564;
  }
  else {
    if ((iVar4 != 7) && (iVar4 != 0)) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      return 0xf;
    }
    if (*(int *)(iVar1 + 0x18) == 0) {
      return 0xf;
    }
    *(undefined4 *)(iVar1 + 0x14) = 2;
    iVar1 = FUN_ram_02d7bffc(*(undefined4 *)(iVar1 + 8));
    if (iVar1 == 0) {
      return 0xf;
    }
    FUN_ram_02e6869e("[CDDA_RIP]Error msg:%d\n",iVar1);
    uVar5 = 0x575;
  }
LAB_ram_02d7c314:
  FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",uVar5,
                   "_CDDA_Rip_DateTransport");
  *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x200) = 4;
  return iVar1;
}
