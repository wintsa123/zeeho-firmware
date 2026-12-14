// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6339a、FUN_ram_02e67faa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e62a18
// 地址：0x2e62a18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62a18(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;

  piVar4 = (int *)(unaff_gp + 0x21a58 + param_1 * 0x58);
  iVar5 = *piVar4;
  uVar6 = *param_2;
  local_34 = piVar4[3];
  if (local_34 == 0) {
    FUN_ram_02e6869e(unaff_gp + -0x25b88,unaff_gp + -0x25b64,0x51);
  }
  else {
    uVar3 = piVar4[5];
    if ((uint)piVar4[4] <= uVar3) {
      FUN_ram_02e6339a(unaff_gp + -0x25b54);
      param_2[2] = 0;
      param_2[3] = 0;
      return 0;
    }
    uVar2 = piVar4[4] - uVar3;
    if (((int)uVar6 < 0) || (uVar2 < uVar6)) {
      uVar6 = uVar2;
    }
    if (uVar6 == 0) {
      param_2[2] = 0;
      param_2[3] = 0;
      return 0;
    }
    param_2[4] = uVar3 & 0x7ff;
    param_2[3] = (int)uVar6 >> 0x1f;
    local_24 = param_2[6];
    local_34 = local_34 + (uVar3 >> 0xb);
    local_30 = (1 - (uVar3 >> 0xb)) + ((uVar3 - 1) + uVar6) * 0x800;
    uVar1 = *(undefined4 *)(unaff_gp + 0x210f0 + iVar5 * 0x34);
    param_2[2] = uVar6;
    local_2c = 0;
    local_28 = 0;
    iVar5 = FUN_ram_02e67faa(uVar1,0x3009,&local_34);
    if (iVar5 == 0) {
      iVar5 = unaff_gp + 0x21a58 + param_1 * 0x58;
      *(uint *)(iVar5 + 0x14) = uVar6 + *(int *)(iVar5 + 0x14);
      return 0;
    }
  }
  return 0xffffffff;
}
