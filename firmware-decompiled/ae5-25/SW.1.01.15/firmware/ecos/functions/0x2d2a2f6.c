// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d2cad2、FUN_ram_02d299d2、FUN_ram_02d28e78、FUN_ram_02d2b4c6，使用字符串 "==2: %d %d %d %d %d "，并访问全局量 LAB_ram_02d2a3e2，根据条件分支处理。
// 名称：FUN_ram_02d2a2f6
// 地址：0x2d2a2f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a2f6(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_gp;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;

  if (*(int *)(unaff_gp + -0x29ac) == 0) {
    uVar4 = 0;
    do {
      if (*(int *)(unaff_gp + -0x203b0 + uVar4 * 0x24) == param_1) goto LAB_ram_02d2a3e2;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xb);
    uVar4 = 10;
LAB_ram_02d2a3e2:
    piVar2 = (int *)(unaff_gp + -0x203b0 + uVar4 * 0x24);
    iVar12 = *piVar2;
    iVar14 = piVar2[1];
    iVar7 = piVar2[2];
    iVar13 = piVar2[3];
    iVar15 = piVar2[4];
    iVar9 = piVar2[7];
    iVar11 = piVar2[8];
    iVar5 = piVar2[5];
    iVar10 = piVar2[6];
    if (*(int *)(unaff_gp + -0x1defc) == 0x233) {
      FUN_ram_02e6ac52("==2: %d %d %d %d %d \n",iVar12,iVar14,iVar13,iVar9,iVar5);
    }
  }
  else {
    uVar8 = *(uint *)(unaff_gp + -0x29b0);
    for (uVar4 = 0; uVar4 != uVar8 / 0x24; uVar4 = uVar4 + 1) {
      if (*(int *)(unaff_gp + -0x1defc) == 0x231) {
        puVar1 = (undefined4 *)(*(int *)(unaff_gp + -0x29ac) + uVar4 * 0x24);
        FUN_ram_02e6ac52("----i:%d %d %d %d %d %d %d %d %d %d %d\n",uVar4,puVar1,*puVar1,puVar1[1],
                         puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],puVar1[7],puVar1[8]);
      }
      if (*(int *)(*(int *)(unaff_gp + -0x29ac) + uVar4 * 0x24) == param_1) break;
    }
    piVar2 = (int *)(*(int *)(unaff_gp + -0x29ac) + uVar4 * 0x24);
    iVar12 = *piVar2;
    iVar14 = piVar2[1];
    iVar7 = piVar2[2];
    iVar13 = piVar2[3];
    iVar15 = piVar2[4];
    iVar9 = piVar2[7];
    iVar11 = piVar2[8];
    iVar5 = piVar2[5];
    iVar10 = piVar2[6];
    if (*(int *)(unaff_gp + -0x1defc) == 0x232) {
      FUN_ram_02e6ac52("----i:%d %d %d %d %d %d %d %d %d %d %d\n",uVar4,piVar2,iVar12,iVar14,iVar7,
                       iVar13,iVar15,iVar5,iVar10,iVar9,iVar11);
    }
  }
  local_58 = iVar9 + 1U & 0xfffffffe;
  local_54 = iVar11 + 1U & 0xfffffffe;
  local_50 = iVar5 + 1U & 0xfffffffe;
  local_4c = iVar10 + 1U & 0xfffffffe;
  if (*(int *)(unaff_gp + -0x2988) == 1) {
    if (iVar7 == 0x2d0) {
      uVar6 = 0xf;
      if (iVar12 != 10) {
        uVar6 = 0x10;
      }
    }
    else {
      uVar6 = 0xe;
      if (iVar7 == 0x1e0) {
        uVar6 = 0xd;
      }
    }
    local_48 = iVar13;
    local_44 = iVar15;
    local_40 = iVar14;
    local_3c = iVar7;
    FUN_ram_02d2cad2(0xd,0);
    FUN_ram_02d299d2(uVar6,&local_48,&local_58);
    iVar5 = FUN_ram_02d28e78();
    if ((iVar5 == 1) || (iVar5 = FUN_ram_02d2b4c6(), iVar5 == 1)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 5;
    }
    FUN_ram_02d2b248(uVar6,&local_48,&local_58,uVar3);
    iVar10 = local_3c;
    iVar9 = local_40;
    iVar7 = local_44;
    iVar5 = local_48;
    if (*(int *)(unaff_gp + -0x1defc) == 0x231) {
      uVar6 = FUN_ram_02d2bb6e();
      FUN_ram_02e6869e("[TVD] %d H:%d V:%d HS:%d VS:%d L:%d\n",uVar4,iVar9,iVar10,iVar5,iVar7,uVar6)
      ;
    }
  }
  return;
}
