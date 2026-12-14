// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e6c108、FUN_ram_02d1b4fc、FUN_ram_02e6869e、FUN_ram_02d1a41a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e627e2
// 地址：0x2e627e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e627e2(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_gp;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  FUN_ram_02e6339a(unaff_gp + -0x25c30,unaff_gp + -0x252f8,param_4,param_2);
  uVar1 = FUN_ram_02e6c108(param_4);
  if (uVar1 < 0x301) {
    iVar2 = FUN_ram_02d1b4fc(0x800);
    if (iVar2 == 0) {
      FUN_ram_02e6869e(unaff_gp + -0x25dd0,unaff_gp + -0x25c10,0x13);
    }
    else {
      FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de70));
      if (((param_5 & 1) == 0) ||
         (iVar3 = FUN_ram_02e640ae(param_1,param_2,param_4,iVar2,&local_68), iVar3 != 0)) {
        FUN_ram_02e6869e(unaff_gp + -0x25c00,unaff_gp + -0x25c10,0x1b);
        FUN_ram_02d1b5ec(iVar2);
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
      }
      else {
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de70));
        iVar3 = FUN_ram_02e639fe(param_1,param_3,param_5);
        if (iVar3 == 0) {
          iVar7 = *param_3;
          iVar3 = unaff_gp + 0x21a58;
          uVar4 = FUN_ram_02e622d8(iVar2 + 2);
          *(undefined4 *)(iVar3 + iVar7 * 0x58 + 0xc) = uVar4;
          iVar7 = *param_3;
          uVar4 = FUN_ram_02e622d8(iVar2 + 10);
          *(undefined4 *)(iVar3 + iVar7 * 0x58 + 0x10) = uVar4;
          *(undefined4 *)(iVar3 + *param_3 * 0x58 + 0x14) = 0;
          *(undefined4 *)(iVar3 + *param_3 * 0x58 + 4) = local_68;
          *(undefined4 *)(iVar3 + *param_3 * 0x58 + 8) = local_64;
          puVar6 = (undefined4 *)(unaff_gp + 0x21a70 + *param_3 * 0x58);
          *puVar6 = local_58;
          puVar6[1] = uStack_54;
          puVar6[2] = uStack_50;
          puVar6[3] = uStack_4c;
          puVar6[4] = uStack_48;
          puVar6[5] = uStack_44;
          puVar6[6] = uStack_40;
          puVar6[7] = uStack_3c;
          puVar6[8] = uStack_38;
          puVar6[9] = uStack_34;
          uVar4 = FUN_ram_02e622d8(iVar2 + 2);
          uVar5 = FUN_ram_02e622d8(iVar2 + 10);
          FUN_ram_02e6339a(unaff_gp + -0x25bac,uVar4,uVar5);
          FUN_ram_02d1b5ec(iVar2);
          return 0;
        }
        FUN_ram_02e6869e(unaff_gp + -0x25bd8,unaff_gp + -0x25c10,0x25);
        FUN_ram_02d1b5ec(iVar2);
      }
    }
  }
  return 0xffffffff;
}
