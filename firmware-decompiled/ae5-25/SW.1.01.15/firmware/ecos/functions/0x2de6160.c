// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de5b26、FUN_ram_02de6118、FUN_ram_02de4926、FUN_ram_02de605c、FUN_ram_02d8b4be，操作全局量 LAB_ram_02de6190，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de6160
// 地址：0x2de6160
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de6160(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int extraout_a1;
  int extraout_a1_00;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int unaff_gp;
  int local_38;
  uint local_34;

  *(undefined4 **)(unaff_gp + -0x1def0) = param_2;
  *(int *)(param_1 + 0x100) = param_4;
  local_38 = 0;
  iVar1 = (*(code *)*param_2)(param_3,param_4,0x8000,(code *)*param_2);
  if (iVar1 < 0x32) {
LAB_ram_02de6190:
    iVar1 = -0x2a;
  }
  else {
    FUN_ram_02de5b26(param_1,0);
    iVar2 = FUN_ram_02de6118(param_1,param_4,0x8000,&local_38);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0x50) = 8;
    iVar2 = 0;
    pbVar9 = (byte *)(local_38 + param_4);
    for (iVar1 = iVar1 - local_38; 5 < iVar1; iVar1 = iVar1 + -1) {
      iVar2 = (uint)*pbVar9 + iVar2 * 0x100;
      if (((iVar2 == 0x7ffe8001) || (iVar2 == -0xe0ff18)) &&
         (iVar3 = FUN_ram_02de4926(pbVar9,iVar1), iVar3 == 0)) {
        return -0xd;
      }
      pbVar9 = pbVar9 + 1;
    }
    *(undefined4 **)(param_1 + 0x18c) = param_2;
    *(undefined4 *)(param_1 + 400) = param_3;
    if ((*(int *)(param_1 + 0xc) != 0) || (8 < *(uint *)(param_1 + 8))) {
      pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def0) + 4);
      (*pcVar6)(param_3,pcVar6,0,0,0);
      if (extraout_a1 < 0) {
        return -0x36;
      }
      uVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def0))
                        (param_3,param_4,0x8000,(code *)**(undefined4 **)(unaff_gp + -0x1def0));
      if ((int)uVar5 < 8) goto LAB_ram_02de6190;
      iVar1 = 0;
      uVar10 = 0;
      uVar8 = 0;
      while (iVar2 = FUN_ram_02de605c(param_1,param_4 + iVar1,uVar5,&local_34,uVar8), iVar2 != -1) {
        if (uVar5 < local_34) {
          uVar7 = uVar8;
          if (iVar2 != 2) {
            uVar7 = local_34 + uVar8;
            uVar10 = uVar10 + (uVar7 < uVar8);
          }
          uVar5 = (uVar7 + 8 < uVar7) + uVar10;
          if ((((*(uint *)(param_1 + 0xc) <= uVar5) &&
               ((*(uint *)(param_1 + 0xc) != uVar5 || (*(uint *)(param_1 + 8) <= uVar7 + 8)))) ||
              (pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def0) + 4),
              (*pcVar6)(param_3,pcVar6,uVar7,uVar10,0), extraout_a1_00 < 0)) ||
             (uVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def0))
                                (param_3,param_4,0x8000,
                                 (code *)**(undefined4 **)(unaff_gp + -0x1def0)), (int)uVar5 < 8))
          break;
          iVar1 = 0;
        }
        else {
          uVar5 = uVar5 - local_34;
          iVar1 = iVar1 + local_34;
          uVar7 = local_34 + uVar8;
          uVar10 = uVar10 + (uVar7 < uVar8);
        }
        if ((*(uint *)(param_1 + 0xc) < uVar10) ||
           ((uVar8 = uVar7, *(uint *)(param_1 + 0xc) == uVar10 && (*(uint *)(param_1 + 8) < uVar7)))
           ) break;
      }
    }
    uVar4 = FUN_ram_02d8b4be(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    FUN_ram_02de5b26(param_1,100);
    iVar1 = 0;
  }
  return iVar1;
}
