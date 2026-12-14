// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e64c68、FUN_ram_02e6869e、FUN_ram_02e63a9e、FUN_ram_02e64f12，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e62f76
// 地址：0x2e62f76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62f76(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int unaff_gp;
  int local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;

  FUN_ram_02e6339a(unaff_gp + -0x25e84,unaff_gp + -0x252d8);
  iVar8 = unaff_gp + 0x21a58;
  puVar4 = (undefined4 *)(iVar8 + param_1 * 0x58);
  uVar9 = *puVar4;
  iVar5 = puVar4[0x11];
  uVar6 = puVar4[0x13];
  uVar7 = puVar4[0x14];
  do {
    if (uVar7 <= uVar6) {
      return 2;
    }
    iVar2 = FUN_ram_02e64c68(uVar9,iVar5 + uVar6 * 0x800,&local_134);
    if (iVar2 != 0) {
      FUN_ram_02e6869e(unaff_gp + -0x25d4c,unaff_gp + -0x25984,0x17);
      return 0xffffffff;
    }
    pbVar10 = (byte *)(local_134 + (uVar6 & 0x7ff));
    if (*pbVar10 == 0) {
      uVar6 = uVar6 + 0x800 & 0xfffff800;
    }
    else {
      bVar1 = pbVar10[0x20];
      iVar2 = FUN_ram_02e63a9e(uVar9,pbVar10);
      if (iVar2 < 0) {
        FUN_ram_02e64f12(uVar9,local_134);
        return 0xffffffff;
      }
      if ((bVar1 != 1) || (1 < pbVar10[0x21])) {
        iVar5 = iVar8 + param_1 * 0x58;
        *(int *)(iVar5 + 0x40) = *(int *)(iVar5 + 0x40) + 1;
        if (iVar2 == 2) {
          param_2[0x11] = 1;
          param_2[0x16] = 0;
          param_2[0x17] = 0;
        }
        else {
          param_2[0x11] = 8;
          param_2[0x16] = *(undefined4 *)(pbVar10 + 10);
          param_2[0x17] = 0;
        }
        bVar1 = FUN_ram_02e63b7e(uVar9,pbVar10 + 0x21,&local_130,bVar1,1);
        if (bVar1 < 0x41) {
          FUN_ram_02e6c0e8(param_2,&local_130);
        }
        else {
          *param_2 = local_130;
          param_2[1] = uStack_12c;
          param_2[2] = uStack_128;
          param_2[3] = uStack_124;
          param_2[4] = uStack_120;
          param_2[5] = uStack_11c;
          param_2[6] = uStack_118;
          param_2[7] = uStack_114;
          param_2[8] = uStack_110;
          param_2[9] = uStack_10c;
          param_2[10] = local_108;
          param_2[0xb] = uStack_104;
          param_2[0xc] = uStack_100;
          param_2[0xd] = uStack_fc;
          param_2[0xe] = uStack_f8;
          param_2[0xf] = uStack_f4;
        }
        param_2[0x13] = *(undefined4 *)(pbVar10 + 2);
        *(undefined2 *)(param_2 + 0x14) = 0;
        uVar3 = FUN_ram_02e632f8(pbVar10 + 0x12);
        param_2[0x18] = uVar3;
        param_2[0x19] = uVar3;
        param_2[0x1a] = uVar3;
        FUN_ram_02e6339a(unaff_gp + -0x25970,&local_130,param_2[0x13]);
        iVar8 = iVar8 + param_1 * 0x58;
        *(uint *)(iVar8 + 0x48) = uVar6;
        *(uint *)(iVar8 + 0x4c) = uVar6 + *pbVar10;
        FUN_ram_02e64f12(uVar9,local_134);
        return 0;
      }
      puVar4[0x12] = uVar6;
      uVar6 = uVar6 + *pbVar10;
      puVar4[0x13] = uVar6;
    }
    FUN_ram_02e64f12(uVar9,local_134);
  } while( true );
}
