// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0301c、FUN_ram_02d1b476、FUN_ram_02e0762c、FUN_ram_02e03e8a、FUN_ram_02e03e5e，使用字符串 " -- start -- "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e033dc
// 地址：0x2e033dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e033dc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  int extraout_a1;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  int extraout_a1_00;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int unaff_gp;
  undefined4 local_28;
  undefined4 local_24;

  if (param_1 != 0) {
    *(int *)(param_1 + 0xfc) = param_2;
    *(undefined4 *)(param_1 + 0x100) = param_3;
    FUN_ram_02e0301c(param_1,0);
    *(int *)(param_1 + 0x518) = param_2;
    *(undefined4 *)(param_1 + 0x51c) = param_3;
    iVar1 = FUN_ram_02d1b476(0x7800);
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(int *)(param_1 + 0x10c) = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_ram_02d1b476(0x12000);
      *(int *)(param_1 + 0x114) = iVar1;
      if (((iVar1 != 0) &&
          ((**(code **)(param_2 + 4))(param_3,*(code **)(param_2 + 4),0,0,0), -1 < extraout_a1)) &&
         (iVar1 = FUN_ram_02e0762c(param_1 + 0x518,FUN_ram_02e01d2a,FUN_ram_02e01d4a,
                                   *(undefined4 *)(param_1 + 0x10c),0x7800), iVar1 != 0)) {
        iVar1 = FUN_ram_02e03e8a(iVar1,*(undefined4 *)(param_1 + 0x114),0x12000);
        *(int *)(param_1 + 0x17c) = iVar1;
        if (iVar1 != 0) {
          iVar1 = FUN_ram_02e03e5e();
          if ((iVar1 != 0) ||
             (iVar1 = FUN_ram_02e03e32(*(undefined4 *)(param_1 + 0x17c)), iVar1 != 0)) {
            FUN_ram_02e04078(param_1);
          }
          if ((((*(uint *)(param_1 + 0x4c) >> 1 & 1) == 0) ||
              ((**(byte **)(param_1 + 0x80) & 1) == 0)) ||
             (iVar1 = FUN_ram_02e02f52(param_1,param_3), iVar1 == 0)) {
            if ((((*(uint *)(param_1 + 0x4c) & 1) != 0) &&
                ((**(byte **)(param_1 + 0x80) >> 1 & 1) != 0)) &&
               (iVar1 = FUN_ram_02e02e52(param_1,param_3), iVar1 != 0)) {
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
            }
            FUN_ram_02e0301c(param_1,10);
            FUN_ram_02e6869e("\n-- start --\n");
            FUN_ram_02e0464c(param_1);
            FUN_ram_02e6869e("\n-- end --\n");
            iVar1 = *(int *)(param_1 + 0x510);
            for (puVar10 = (undefined4 *)(param_1 + 0x1a4);
                puVar10 != (undefined4 *)(param_1 + (iVar1 + 0x69) * 4); puVar10 = puVar10 + 1) {
              puVar10[-9] = *puVar10;
            }
            *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x1c4);
            if (((*(char *)(param_1 + 0x234) == '\0') ||
                ((**(byte **)(param_1 + 0x80) >> 4 & 1) == 0)) ||
               (iVar1 = FUN_ram_02e03044(param_1,param_3), iVar1 != 0)) {
              *(undefined1 *)(param_1 + 0x234) = 0;
              uVar11 = 0;
            }
            else {
              uVar11 = 0;
            }
          }
          else {
            uVar11 = 0xffffffdb;
            *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffdd;
          }
          iVar1 = param_1 + *(int *)(param_1 + 0x514) * 4;
          iVar3 = *(int *)(iVar1 + 0x180);
          if (iVar3 == 0) {
            if (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0) {
              local_28 = 0;
              local_24 = 0;
              iVar1 = FUN_ram_02e04804(*(undefined4 *)(param_1 + 0x17c),&local_28);
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0x18) = local_28;
                *(undefined4 *)(param_1 + 0x1c) = local_24;
              }
            }
            uVar5 = *(uint *)(param_1 + 8) - *(int *)(param_1 + 0x230);
            *(uint *)(param_1 + 0x20) = uVar5;
            *(uint *)(param_1 + 0x24) =
                 *(int *)(param_1 + 0xc) - (uint)(*(uint *)(param_1 + 8) < uVar5);
          }
          else {
            uVar7 = *(undefined4 *)(iVar3 + 0xc);
            uVar4 = *(undefined4 *)(iVar3 + 0x10);
            *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 8);
            *(undefined4 *)(param_1 + 0x1c) = 0;
            *(undefined4 *)(param_1 + 0x20) = uVar7;
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(undefined4 *)(iVar1 + 0x180) = uVar4;
            *(undefined4 *)(unaff_gp + 0x6a0) = 1;
          }
          uVar5 = *(uint *)(param_1 + 0x20);
          uVar8 = *(uint *)(param_1 + 0x1c);
          uVar9 = uVar5 - *(uint *)(param_1 + 0x18);
          *(uint *)(param_1 + 0x24) = (*(int *)(param_1 + 0x24) - uVar8) - (uint)(uVar5 < uVar9);
          puVar2 = *(uint **)(param_1 + 0x10);
          uVar5 = *(uint *)(param_1 + 0x18) & 0xfffffe00;
          *(uint *)(param_1 + 0x20) = uVar9;
          pcVar6 = *(code **)(param_2 + 4);
          *puVar2 = uVar5;
          puVar2[1] = uVar8;
          (*pcVar6)(param_3,pcVar6,uVar5,uVar8,0);
          if (extraout_a1_00 < 0) {
            return 0xfffffff4;
          }
          FUN_ram_02e02fe6(param_1);
          FUN_ram_02e0301c(param_1,100);
          return uVar11;
        }
      }
      if (*(int *)(param_1 + 0x110) == 0) {
        FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x10c) = 0;
      }
      FUN_ram_02d1b5be(param_1);
    }
  }
  return 0xfffffff4;
}
