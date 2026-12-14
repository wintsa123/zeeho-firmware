// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d9ddda、FUN_ram_02d1aff2、FUN_ram_02ddbee4、FUN_ram_02e6869e、FUN_ram_02d979e4，使用字符串 "[H264] checklicense fail "，并访问全局量 LAB_ram_02d97bba，根据条件分支处理。
// 名称：FUN_ram_02d97ac0
// 地址：0x2d97ac0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d97ac0(int param_1,uint param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int unaff_gp;
  undefined4 local_34;

  local_34 = 0;
  if ((param_1 == 0) || (param_1 == -1)) {
    return -0x10;
  }
  FUN_ram_02d9ddda();
  while (*(int *)(unaff_gp + -0x19a8) != 0) {
    FUN_ram_02d1aff2(1);
  }
  uVar10 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_ram_02ddbee4(0x25);
  if (iVar3 == 0) {
    FUN_ram_02e6869e("[H264] checklicense fail\n");
    FUN_ram_02d979e4(param_1);
    return -4;
  }
  *(undefined2 *)(unaff_gp + -0x1e180) = 1;
  *(undefined4 *)(unaff_gp + -0x199c) = 1;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((_DAT_ram_9c00dc84 & 1) == 0);
  FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","H264_Create",0x1d8a,iVar3);
  if (*(int *)(param_1 + 4) == 0x20) {
    uVar8 = param_2 >> 0x18;
  }
  else {
    iVar3 = FUN_ram_02d7f4ee(param_1);
    uVar8 = (uint)(iVar3 != 1);
  }
  puVar4 = (undefined1 *)FUN_ram_02d1b476(1000);
  *(undefined1 **)(param_1 + 0x308) = puVar4;
  if (puVar4 == (undefined1 *)0x0) {
LAB_ram_02d97bba:
    FUN_ram_02d979e4(param_1);
    return -1;
  }
  FUN_ram_02d10b6c(puVar4,0,1000);
  *(undefined4 *)(puVar4 + 0x3b0) = 0x2d450;
  *(undefined4 *)(puVar4 + 0x3b8) = 0xa8ec0;
  *puVar4 = 1;
  iVar3 = FUN_ram_02dceb0c(puVar4);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dceca2(puVar4);
    FUN_ram_02d1b5be(puVar4);
    *(undefined4 *)(param_1 + 0x308) = 0;
    goto LAB_ram_02d97bba;
  }
  iVar3 = *(int *)(puVar4 + 0x3b4);
  iVar7 = *(int *)(puVar4 + 0x3ac) * 0x400;
  FUN_ram_02d10b6c(iVar7,0,*(undefined4 *)(puVar4 + 0x3b0));
  iVar6 = *(int *)(param_1 + 4);
  *(int *)(iVar7 + 0x2d400) = iVar3 << 10;
  *(int *)(param_1 + 0x1d0) = iVar7;
  *(int *)(iVar7 + 0x2d444) = iVar7;
  if (iVar6 == 0x20) {
    *(undefined1 *)(iVar7 + 0x2d3f4) = 1;
    if (*(int *)(param_1 + 0x464) != 0) {
      *(int *)(iVar7 + 0x2d3fc) = *(int *)(param_1 + 0x464);
    }
  }
  else {
    *(undefined1 *)(iVar7 + 0x2d3f4) = 0;
  }
  *(undefined1 *)(iVar7 + 0x2d3f3) = 1;
  *(undefined1 *)(iVar7 + 0x2d2d0) = 1;
  *(undefined1 *)(unaff_gp + -0x200f8 + uVar8) = 1;
  if (*(char *)(iVar7 + 0x2d3f4) == '\0') {
    FUN_ram_02d82f2c(uVar10,*(undefined4 *)(param_1 + 0xb0),&local_34);
  }
  *(undefined1 *)(iVar7 + 0x2d2d1) = 1;
  *(undefined1 *)(unaff_gp + -0x200fc + uVar8) = 1;
  *(undefined4 *)(iVar7 + 0x2d2d4) = 0xffffffff;
  cVar1 = *(char *)(iVar7 + 0x2d3f4);
  if (cVar1 == '\0') {
    *(int *)(unaff_gp + -0x1a30) = iVar7;
  }
  *(char *)(iVar7 + 0x2d2cf) = (char)uVar8;
  *(char *)(unaff_gp + -0x1a10 + uVar8) = *(char *)(unaff_gp + -0x1a10 + uVar8) + '\x01';
  if (cVar1 == '\0') {
    if (*(int *)(unaff_gp + 0x18b00) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 1;
      if (*(int *)(unaff_gp + 0x18b24) != 0) goto LAB_ram_02d97cb4;
    }
  }
  else if (*(int *)(unaff_gp + 0x18b00 + uVar8 * 0x24) == 0) {
    uVar11 = uVar8;
  }
  else {
    FUN_ram_02e6869e("[dec] BUG here.\n");
LAB_ram_02d97cb4:
    uVar11 = 0xffffffff;
  }
  *(uint *)(iVar7 + 0x2d2d4) = uVar11;
  uVar2 = FUN_ram_02ddc17c();
  *(undefined1 *)(iVar7 + 0x2d340) = uVar2;
  if (uVar11 == 0xffffffff) {
    FUN_ram_02e6869e("[H264] alloc res err %d\n",0x1e47);
LAB_ram_02d97e4c:
    iVar3 = -6;
LAB_ram_02d97e52:
    FUN_ram_02d979e4(param_1);
  }
  else {
    puVar9 = (undefined4 *)(unaff_gp + 0x18b00 + uVar11 * 0x24);
    FUN_ram_02d10b6c(puVar9,0);
    *puVar9 = 1;
    puVar9[3] = param_1;
    *(undefined1 *)(puVar9 + 7) = *(undefined1 *)(iVar7 + 0x2d2cf);
    puVar9[1] = 5;
    puVar9[2] = 5;
    puVar9[4] = FUN_ram_02d9efbe;
    puVar9[5] = FUN_ram_02da0296;
    puVar9[6] = FUN_ram_02d9efa6;
    if (*(char *)(iVar7 + 0x2d3f4) == '\0') {
      iVar3 = FUN_ram_02d7f656(param_1);
      if (iVar3 == 0) goto LAB_ram_02d97e4c;
      uVar10 = *(undefined4 *)(iVar3 + 0xc);
    }
    else {
      uVar10 = 0;
    }
    puVar9[8] = uVar10;
    FUN_ram_02d1c28e(0x1f200001,0);
    FUN_ram_02e468d4(0);
    FUN_ram_02d95baa(param_1);
    FUN_ram_02dcf320(6,3);
    FUN_ram_02d959f6(param_1,0);
    FUN_ram_02d950da(param_1);
    FUN_ram_02d95290(param_1);
    FUN_ram_02d9548a(param_1);
    iVar3 = *(int *)(iVar7 + 0x2d400);
    *(undefined2 *)(iVar3 + 0x46) = 0;
    *(undefined2 *)(iVar3 + 0x44) = 0;
    iVar3 = unaff_gp + 0x1b0b8 + uVar8 * 0x468;
    if (*(int *)(iVar3 + 0xbc) == 0) {
      FUN_ram_02da4b72(uVar8,6);
      *(undefined4 *)(iVar3 + 0xb8) = 0;
      *(undefined4 *)(iVar3 + 0xbc) = 1;
    }
    FUN_ram_02da4a32(uVar8);
    param_2 = param_2 & 0xf;
    if (param_2 == 0) {
      pcVar5 = FUN_ram_02d96f68;
    }
    else if (param_2 == 1) {
      pcVar5 = FUN_ram_02d93090;
    }
    else if ((param_2 == 2) || (param_2 == 5)) {
      pcVar5 = FUN_ram_02d932be;
    }
    else if (param_2 == 4) {
      pcVar5 = (code *)&LAB_ram_02d941b2;
    }
    else {
      if (param_2 != 3) {
        iVar3 = -0xf;
        goto LAB_ram_02d97e52;
      }
      pcVar5 = FUN_ram_02d93582;
    }
    *(code **)(unaff_gp + -0x1e178) = pcVar5;
    *(code **)(iVar7 + 0x2d344) = pcVar5;
    *(code **)(iVar7 + 8) = pcVar5;
    *(code **)(iVar7 + 0xc) = FUN_ram_02d95936;
    *(int *)(iVar7 + 0x10) = param_1;
    iVar3 = 0;
  }
  *(undefined4 *)(unaff_gp + -0x199c) = 0;
  if (iVar3 == 0) {
    FUN_ram_02d9dda6(uVar8);
  }
  return iVar3;
}
