// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR K_PSU: Leon %s: %d %s() qid is not exist "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d275c2
// 地址：0x2d275c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d275c2(uint param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int unaff_gp;

  iVar3 = 0;
  while (pbVar5 = *(byte **)(unaff_gp + -0x204f8 + iVar3 * 4), *pbVar5 != param_1) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0xe) {
      FUN_ram_02e6869e("ERR K_PSU: Leon %s: %d %s() qid is not exist\n","q_channel.c",0x43,
                       "q_detect");
      return 1;
    }
  }
  if (pbVar5[2] == 1) {
    uVar10 = 0x800;
    uVar12 = 0x500;
    uVar1 = 0x900;
    uVar8 = 0x38003800;
    uVar9 = 0x8000000;
    uVar7 = 0xd00;
  }
  else {
    uVar12 = 5;
    uVar1 = 9;
    uVar10 = 8;
    uVar8 = 0x380038;
    uVar9 = 0x80000;
    uVar7 = 0xd;
  }
  if (param_2 == 1) {
    puVar6 = (uint *)(*(int *)(unaff_gp + -0x20464) + (uint)pbVar5[1] * 4);
    iVar3 = 10;
    *puVar6 = uVar8;
    do {
      if ((*puVar6 & uVar7) == uVar10) {
        return 0;
      }
      if ((*puVar6 & uVar7) == uVar1) {
        return 0;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar4 = 0x6e;
  }
  else {
    if (param_2 == 0) {
      puVar6 = (uint *)(*(int *)(unaff_gp + -0x20464) + (uint)pbVar5[1] * 4);
      uVar11 = uVar7 & *puVar6;
      if (uVar11 == uVar1) {
        *puVar6 = uVar9;
        iVar3 = 100;
        do {
          if ((*puVar6 & uVar7) == 0) {
            return 0;
          }
          if ((*puVar6 & uVar7) == uVar12) {
            FUN_ram_02e6869e("ERR K_PSU: %s(%d) state=%x  mask=%x init=%x stop=%x exit=%x run=%x denied=%x\n"
                             ,"q_detect",0x7b,uVar7,uVar9,uVar8,0,uVar10,uVar11,uVar12);
            *puVar6 = uVar9;
          }
          if ((*puVar6 & uVar7) == uVar11) {
            *puVar6 = uVar9;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        pcVar2 =
        "ERR K_PSU: %s(%d) fail state=%x  mask=%x init=%x stop=%x exit=%x run=%x denied=%x\n";
        uVar4 = 0x85;
        uVar1 = uVar11;
      }
      else {
        if ((*puVar6 & uVar7) == 0) {
          return 0;
        }
        pcVar2 =
        "ERR K_PSU: %s(%d) fail state=%x mask=%x init=%x stop=%x exit=%x run=%x denied=%x\n";
        uVar4 = 0x8d;
      }
      FUN_ram_02e6869e(pcVar2,"q_detect",uVar4,uVar7,uVar9,uVar8,0,uVar10,uVar1,uVar12);
      return 1;
    }
    uVar4 = 0x91;
  }
  FUN_ram_02e6869e("ERR K_PSU: %s(%d) fail state=%x  mask=%x init=%x stop=%x exit=%x run=%x\n",
                   "q_detect",uVar4,uVar7,uVar9,uVar8,0,uVar10,uVar1);
  return 1;
}
