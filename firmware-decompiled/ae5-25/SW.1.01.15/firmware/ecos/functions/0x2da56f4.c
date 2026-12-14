// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da564c、FUN_ram_02e46894、FUN_ram_02e4671e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da56f4
// 地址：0x2da56f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da56f4(uint *param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_gp;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  ushort local_3c;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;

  local_34 = 0;
  local_33 = 0;
  local_32 = 0;
  local_31 = 0;
  if ((*param_1 == 0) || (*param_2 == 0)) {
    return 7;
  }
  uVar3 = param_4 >> 1 & 3;
  puVar4 = (undefined4 *)(unaff_gp + 0x19ed0 + uVar3 * 0xe);
  FUN_ram_02da564c(&local_48,uVar3);
  *puVar4 = local_48;
  puVar4[1] = uStack_44;
  puVar4[2] = uStack_40;
  *(ushort *)(puVar4 + 3) = local_3c;
  uVar5 = (uint)local_3c;
  FUN_ram_02e46894(4);
  FUN_ram_02e46894(5);
  FUN_ram_02e4671e(4,(char)local_3c,param_1,&local_34,1);
  FUN_ram_02e4671e(5,(char)local_3c,param_2,&local_33,1);
  if (uVar3 == 0) {
    FUN_ram_02e46894(0);
    FUN_ram_02e46894(1);
    FUN_ram_02e4671e(0,2,param_1,&local_32,1);
    FUN_ram_02e4671e(1,2,param_2,&local_31,1);
    if ((param_4 & 1) == 0) {
      for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
        uVar2 = param_1[uVar3];
        *(uint *)(unaff_gp + -0xc1c + uVar3 * 4) = uVar2 & 0x3ffff;
        uVar1 = param_2[uVar3];
        *(uint *)(unaff_gp + -0xd5c + uVar3 * 4) = uVar3 + local_32;
        *(uint *)(unaff_gp + -0xcbc + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0xf3c + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0xfdc + uVar3 * 4) = uVar3 + local_34;
        *(uint *)(unaff_gp + -0xdfc + uVar3 * 4) = uVar3 + local_31;
        *(uint *)(unaff_gp + -0xe9c + uVar3 * 4) = uVar2 & 0x3ffff;
        *(uint *)(unaff_gp + -0x107c + uVar3 * 4) = uVar3 + local_33;
      }
    }
    else {
      for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
        uVar2 = param_1[uVar3];
        *(uint *)(unaff_gp + -0xe9c + uVar3 * 4) = uVar2 & 0x3ffff;
        uVar1 = param_2[uVar3];
        *(uint *)(unaff_gp + -0xfdc + uVar3 * 4) = uVar3 + local_34;
        *(uint *)(unaff_gp + -0xf3c + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0xcbc + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0xd5c + uVar3 * 4) = uVar3 + local_32;
        *(uint *)(unaff_gp + -0x107c + uVar3 * 4) = uVar3 + local_33;
        *(uint *)(unaff_gp + -0xc1c + uVar3 * 4) = uVar2 & 0x3ffff;
        *(uint *)(unaff_gp + -0xdfc + uVar3 * 4) = uVar3 + local_31;
      }
    }
    *(uint *)(unaff_gp + -0xb74) = (*param_1 >> 0x12) << 0x1c;
    *(uint *)(unaff_gp + -0xb7c) = (*param_2 >> 0x12) << 0x1c;
  }
  else {
    FUN_ram_02e46894(2);
    FUN_ram_02e46894(3);
    FUN_ram_02e4671e(2,1,param_1,&local_32,1);
    FUN_ram_02e4671e(3,1,param_2,&local_31,1);
    if ((param_4 & 1) == 0) {
      for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
        uVar2 = param_1[uVar3];
        *(uint *)(unaff_gp + -0x113c + uVar3 * 4) = uVar2 & 0x3ffff;
        uVar1 = param_2[uVar3];
        *(uint *)(unaff_gp + -0x127c + uVar3 * 4) = uVar3 + local_32;
        *(uint *)(unaff_gp + -0x11dc + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0x145c + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0x14fc + uVar3 * 4) = uVar3 + local_34;
        *(uint *)(unaff_gp + -0x131c + uVar3 * 4) = uVar3 + local_31;
        *(uint *)(unaff_gp + -0x13bc + uVar3 * 4) = uVar2 & 0x3ffff;
        *(uint *)(unaff_gp + -0x159c + uVar3 * 4) = uVar3 + local_33;
      }
    }
    else {
      for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
        uVar2 = param_1[uVar3];
        *(uint *)(unaff_gp + -0x13bc + uVar3 * 4) = uVar2 & 0x3ffff;
        uVar1 = param_2[uVar3];
        *(uint *)(unaff_gp + -0x14fc + uVar3 * 4) = uVar3 + local_34;
        *(uint *)(unaff_gp + -0x145c + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0x11dc + uVar3 * 4) = uVar1 & 0x3ffff;
        *(uint *)(unaff_gp + -0x127c + uVar3 * 4) = uVar3 + local_32;
        *(uint *)(unaff_gp + -0x159c + uVar3 * 4) = uVar3 + local_33;
        *(uint *)(unaff_gp + -0x113c + uVar3 * 4) = uVar2 & 0x3ffff;
        *(uint *)(unaff_gp + -0x131c + uVar3 * 4) = uVar3 + local_31;
      }
    }
    *(uint *)(unaff_gp + -0x1094) = (*param_1 >> 0x12) << 0x1c;
    *(uint *)(unaff_gp + -0x109c) = (*param_2 >> 0x12) << 0x1c;
  }
  return 0;
}
