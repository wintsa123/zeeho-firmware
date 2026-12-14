// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b4fc、FUN_ram_02e6869e、FUN_ram_02e6419e、FUN_ram_02e6339a、FUN_ram_02e63a9e，操作全局量 LAB_ram_02e64770、LAB_ram_02e6480c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e64680
// 地址：0x2e64680
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e64680(int param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  int unaff_gp;
  int local_13c;
  int local_138;
  byte abStack_130 [256];

  pbVar1 = (byte *)FUN_ram_02d1b4fc(0x800);
  if (pbVar1 == (byte *)0x0) {
    FUN_ram_02e6869e(unaff_gp + -0x255d4,unaff_gp + -0x255a8,0x15);
  }
  else {
    iVar2 = *param_4;
    puVar8 = (uint *)(unaff_gp + param_1 * 0x34 + 0x21110);
    local_138 = param_5;
    for (local_13c = param_6; 0 < local_13c; local_13c = local_13c + -0x800) {
      iVar3 = FUN_ram_02e6419e(param_1,local_138,0,0x800,pbVar1);
      if (iVar3 != 0) {
        iVar2 = unaff_gp + -0x2558c;
        uVar6 = 0x23;
LAB_ram_02e64770:
        FUN_ram_02e6869e(iVar2,unaff_gp + -0x255a8,uVar6);
        break;
      }
      for (pbVar7 = pbVar1; *pbVar7 != 0; pbVar7 = pbVar7 + *pbVar7) {
        uVar9 = (uint)pbVar7[0x20];
        pbVar10 = pbVar7 + 0x21;
        FUN_ram_02e6339a(unaff_gp + -0x25554,pbVar10,uVar9);
        iVar3 = FUN_ram_02e63a9e(param_1,pbVar7);
        if (iVar3 < 0) goto LAB_ram_02e6480c;
        if ((uVar9 != 1) || (1 < pbVar7[0x21])) {
          if (*(int *)(unaff_gp + -0x1de80) == 0) {
            if (((2 < uVar9) && (pbVar10[uVar9 - 2] == 0x3b)) && (pbVar10[uVar9 - 1] == 0x31)) {
              uVar5 = uVar9 - 2 & 0xff;
              if ((uVar5 == 1) || (pbVar10[uVar5 - 1] != 0x2e)) {
                uVar9 = uVar5;
              }
              else {
                uVar9 = uVar9 - 3 & 0xff;
              }
            }
            if (iVar3 != 2) {
              FUN_ram_02d10ba6(abStack_130,pbVar10,uVar9);
              abStack_130[uVar9] = 0;
              goto LAB_ram_02e648c2;
            }
            FUN_ram_02d10ba6(abStack_130,pbVar10,uVar9);
            abStack_130[uVar9] = 0;
          }
          else {
            uVar5 = uVar9;
            if (((4 < uVar9) && (pbVar10[uVar9 - 3] == 0x3b)) &&
               ((pbVar10[uVar9 - 1] == 0x31 &&
                ((uVar5 = uVar9 - 4 & 0xff, 2 < uVar5 && (pbVar10[uVar5 - 1] == 0x2e)))))) {
              uVar5 = uVar9 - 6 & 0xff;
            }
            if (iVar3 != 2) {
              *puVar8 = *puVar8 | 4;
              uVar9 = FUN_ram_02e63b7e(param_1,pbVar10,abStack_130,uVar5,4);
              *puVar8 = *puVar8 & 0xfffffffb;
              if (uVar9 != 0) {
                uVar9 = uVar9 & 0xff;
LAB_ram_02e648c2:
                uVar6 = FUN_ram_02e6232c(pbVar7 + 2);
                uVar4 = FUN_ram_02e6232c(pbVar7 + 10);
                FUN_ram_02e6339a(unaff_gp + -0x25508,abStack_130,uVar6,uVar4);
                iVar3 = FUN_ram_02e6232c(pbVar7 + 2);
                if (iVar3 == *param_2) {
                  if (*(int *)(unaff_gp + -0x1de80) != 0) {
                    pbVar10 = abStack_130;
                  }
                  FUN_ram_02d10ba6(iVar2 + param_3,pbVar10,uVar9);
                  *(undefined1 *)(param_3 + iVar2 + uVar9) = 0;
                  *param_4 = iVar2 + uVar9;
                  FUN_ram_02e6339a(unaff_gp + -0x254dc);
                  goto LAB_ram_02e64930;
                }
                goto LAB_ram_02e64702;
              }
              iVar2 = unaff_gp + -0x25730;
              uVar6 = 0x91;
              goto LAB_ram_02e64770;
            }
            *puVar8 = *puVar8 | 4;
            uVar9 = FUN_ram_02e63b7e(param_1,pbVar10,abStack_130,uVar5,4);
            *puVar8 = *puVar8 & 0xfffffffb;
            if (uVar9 == 0) {
              iVar2 = unaff_gp + -0x25730;
              uVar6 = 0x67;
              goto LAB_ram_02e64770;
            }
            uVar9 = uVar9 & 0xff;
          }
          uVar6 = FUN_ram_02e6232c(pbVar7 + 2);
          uVar4 = FUN_ram_02e6232c(pbVar7 + 10);
          FUN_ram_02e6339a(unaff_gp + -0x25534,abStack_130,uVar6,uVar4);
          if (*(int *)(unaff_gp + -0x1de80) != 0) {
            pbVar10 = abStack_130;
          }
          FUN_ram_02d10ba6(iVar2 + param_3,pbVar10,uVar9);
          *(undefined1 *)(param_3 + uVar9 + iVar2) = 0x2f;
          *param_4 = uVar9 + iVar2 + 1;
          uVar6 = FUN_ram_02e6232c(pbVar7 + 2);
          uVar4 = FUN_ram_02e6232c(pbVar7 + 10);
          iVar3 = FUN_ram_02e64680(param_1,param_2,param_3,param_4,uVar6,uVar4);
          if (iVar3 == 0) {
LAB_ram_02e64930:
            FUN_ram_02d1b5ec(pbVar1);
            return 0;
          }
        }
LAB_ram_02e64702:
      }
      local_138 = local_138 + 1;
    }
LAB_ram_02e6480c:
    FUN_ram_02d1b5ec(pbVar1);
  }
  return 0xffffffff;
}
