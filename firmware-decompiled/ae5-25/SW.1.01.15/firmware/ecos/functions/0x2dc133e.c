// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6ec88、FUN_ram_02e6869e、FUN_ram_02dc1028、FUN_ram_02d1a55c，使用字符串 "[%s] [%d] Read Fail "，并访问全局量 LAB_ram_02dc13f4，根据条件分支处理。
// 名称：FUN_ram_02dc133e
// 地址：0x2dc133e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dc133e(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0xaf8));
  if ((0 < param_1) && (iVar8 = *(int *)(unaff_gp + -0xaf4), iVar8 == param_1)) {
    iVar7 = unaff_gp + 0x1d318 + (iVar8 + -1) * 0x28;
    uVar6 = 0;
    uVar1 = param_3;
    do {
      iVar5 = *(int *)(iVar7 + 8) + *(int *)(iVar7 + 0x10);
      if (uVar1 <= (uint)(iVar5 - *(int *)(iVar7 + 0x18))) {
        uVar1 = FUN_ram_02e6ec88(*(undefined4 *)(iVar7 + 0x20),param_2,uVar1);
        if ((int)uVar1 < 0) {
          uVar2 = 0x224;
LAB_ram_02dc13f4:
          FUN_ram_02e6869e("[%s] [%d] Read Fail\n","PE_DVD_ReadVOBFile",uVar2);
        }
        else {
          uVar3 = *(uint *)(iVar7 + 0x18) + uVar1;
          uVar6 = uVar6 + uVar1;
          *(uint *)(iVar7 + 0x18) = uVar3;
          *(uint *)(iVar7 + 0x1c) =
               ((int)uVar1 >> 0x1f) + *(int *)(iVar7 + 0x1c) + (uint)(uVar3 < uVar1);
        }
        goto LAB_ram_02dc1434;
      }
      if (iVar5 != *(int *)(iVar7 + 0x18)) {
        uVar3 = FUN_ram_02e6ec88(*(undefined4 *)(iVar7 + 0x20),param_2);
        if ((int)uVar3 < 0) {
          uVar2 = 0x238;
          goto LAB_ram_02dc13f4;
        }
        uVar4 = *(int *)(iVar7 + 0x18) + uVar3;
        uVar6 = uVar6 + uVar3;
        uVar1 = uVar1 - uVar3;
        param_2 = param_2 + uVar3;
        *(uint *)(iVar7 + 0x18) = uVar4;
        *(uint *)(iVar7 + 0x1c) =
             ((int)uVar3 >> 0x1f) + *(int *)(iVar7 + 0x1c) + (uint)(uVar4 < uVar3);
      }
      iVar5 = FUN_ram_02dc1028(iVar8,*(uint *)(iVar7 + 0x18) >> 0xb | *(int *)(iVar7 + 0x1c) << 0x15
                               ,0);
    } while (-1 < iVar5);
  }
  uVar6 = 0;
LAB_ram_02dc1434:
  if (uVar6 != param_3) {
    uVar6 = 0xffffffff;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0xaf8));
  return uVar6;
}
