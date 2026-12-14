// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00080d34、FUN_0009c39c、FUN_0008a950、FUN_0008f540，使用字符串 "\'%s\' "，并访问全局量 DAT_000ba16a，根据条件分支处理。
// 名称：FUN_00077950
// 地址：0x77950
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00077950(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  byte local_109;
  char *local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  char local_e8 [44];
  char local_bc [44];
  undefined1 auStack_90 [16];
  uint local_80;

  local_108 = "-";
  FUN_000911d4(param_2,&DAT_000ba16a,&local_108);
  iVar1 = DAT_000d91f4;
  FUN_00080d34(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  FUN_0009c39c(0);
  FUN_0008a950(&LAB_000b908e,*(undefined4 *)(param_2 + iVar1 * 4));
  if ((*local_108 == '-') && (local_108[1] == '\0')) {
    FUN_0008f540(&LAB_000b90a0);
  }
  else {
    FUN_0008a950("\'%s\'\n");
  }
  uVar10 = 0;
  iVar1 = FUN_0001dabc(local_108);
LAB_000779a0:
  do {
    while( true ) {
      iVar2 = FUN_0001d8e8(iVar1,&local_108,0x470101,&DAT_000aa7bc);
      if (iVar2 == 0) {
        return uVar10;
      }
      local_104 = 0x1ed;
      local_100 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_f4 = 0;
      local_f0 = 0;
      uVar9 = *(undefined4 *)(iVar1 + 0x18);
      iVar2 = FUN_0009d07a(local_108,&LAB_000b90a8,&local_ec,&local_109,&local_104,local_e8,local_bc
                           ,&local_100,&local_fc,&local_f0,&local_f4,&local_f8);
      if (0 < iVar2) break;
LAB_00077a1e:
      puVar3 = &LAB_000b90cc_1;
      pcVar7 = local_108;
LAB_00077a24:
      FUN_000974ac(puVar3,uVar9,pcVar7);
LAB_00077a8a:
      uVar10 = 1;
    }
    if (0xff < (local_100 | local_fc | local_f0 | local_f8 | local_f4)) goto LAB_00077a1e;
    if (local_bc[0] == '\0') {
      uVar4 = FUN_0009ec8a();
    }
    else {
      uVar4 = FUN_00091370(local_bc,0x91397);
    }
    if (local_e8[0] == '\0') {
      uVar5 = FUN_0009ed02();
    }
    else {
      uVar5 = FUN_00091370(local_e8,0x913a1);
    }
    local_108[local_ec] = '\0';
    pcVar7 = (char *)(uint)local_109;
    pcVar8 = local_108;
    if (*local_108 == '/') {
      pcVar8 = local_108 + 1;
    }
    if (pcVar7 == &DAT_00000064) {
      FUN_0001db38(pcVar8,local_104 | 0x4000,4);
      iVar2 = FUN_0009ea66(pcVar8,uVar5,uVar4);
      if (iVar2 == -1) {
LAB_00077a80:
        puVar3 = &LAB_000b90e2_1;
      }
      else {
LAB_00077ace:
        iVar2 = FUN_0009c11a(pcVar8,local_104);
        if (-1 < iVar2) goto LAB_000779a0;
        puVar3 = &LAB_000b90fa_1;
      }
LAB_00077a86:
      FUN_000977ac(puVar3,uVar9,pcVar8);
      goto LAB_00077a8a;
    }
    if (pcVar7 == &DAT_00000066) {
      iVar2 = FUN_0009c2f6(pcVar8,auStack_90);
      if ((-1 < iVar2) && ((local_80 & 0xf000) == 0x8000)) {
        iVar2 = FUN_0009ea66(pcVar8,uVar5,uVar4);
        if (-1 < iVar2) goto LAB_00077ace;
        goto LAB_00077a80;
      }
      puVar3 = &LAB_000b9112_1;
      goto LAB_00077a86;
    }
    if (pcVar7 != &DAT_00000070) {
      if (pcVar7 == (char *)0x63) {
        local_104 = local_104 | 0x2000;
        goto LAB_00077aee;
      }
      if (pcVar7 == (char *)0x62) {
        local_104 = local_104 | 0x6000;
        goto LAB_00077aee;
      }
      puVar3 = &LAB_000b913c_1;
      goto LAB_00077a24;
    }
    local_104 = local_104 | 0x1000;
LAB_00077aee:
    if (local_f8 != 0) {
      local_f8 = local_f8 - 1;
    }
    for (uVar11 = 0; uVar11 <= local_f8; uVar11 = uVar11 + 1) {
      if (local_f8 == 0) {
        pcVar7 = pcVar8;
      }
      else {
        pcVar7 = (char *)FUN_000974ee(&DAT_000af76f,pcVar8,local_f0 + uVar11);
      }
      uVar12 = local_f4 * uVar11 + local_fc;
      iVar2 = FUN_0009c2e8(pcVar7,local_104,
                           uVar12 * 0x1000 & 0xfff00000 | (local_100 & 0xfff) << 8 | uVar12 & 0xff,
                           uVar12 >> 0x14 | local_100 & 0xfffff000);
      if ((iVar2 == 0) || (piVar6 = (int *)FUN_000986b4(), *piVar6 == 0x11)) {
        iVar2 = FUN_0009ea66(pcVar7,uVar5,uVar4);
        if (iVar2 < 0) {
          puVar3 = &LAB_000b90e2_1;
          goto LAB_00077ba0;
        }
        iVar2 = FUN_0009c11a(pcVar7,local_104);
        if (iVar2 < 0) {
          puVar3 = &LAB_000b90fa_1;
          goto LAB_00077ba0;
        }
      }
      else {
        puVar3 = &LAB_000b915e_1;
LAB_00077ba0:
        uVar10 = 1;
        FUN_000977ac(puVar3,uVar9,pcVar7);
      }
      if (local_f8 != 0) {
        FUN_0008603c(pcVar7);
      }
    }
  } while( true );
}
