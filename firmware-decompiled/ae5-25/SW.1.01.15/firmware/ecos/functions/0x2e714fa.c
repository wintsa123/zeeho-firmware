// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e697a0、FUN_ram_02e71374、FUN_ram_02e68ec4、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e714fa
// 地址：0x2e714fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e714fa(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;

  FUN_ram_02e687b2();
  uVar2 = param_1[2];
  if (((param_2 < uVar2) || ((uint)param_1[7] <= param_2)) ||
     (uVar1 = (int)(param_2 - uVar2) / param_1[5], param_2 != uVar2 + uVar1 * param_1[5])) {
    uVar7 = 0;
  }
  else {
    puVar5 = (uint *)(*param_1 + ((int)uVar1 / 0x20) * 4);
    uVar7 = 1;
    uVar6 = *puVar5;
    uVar2 = 1 << (uVar1 & 0x1f);
    if ((uVar6 & uVar2) == 0) {
      uVar7 = 0;
    }
    else {
      *puVar5 = uVar6 & ~uVar2;
      param_1[4] = param_1[4] + 1;
    }
  }
  if (param_1[8] != 0) {
    iVar3 = FUN_ram_02e697a0(param_1 + 8);
    puVar8 = *(undefined4 **)(iVar3 + 0x58);
    uVar4 = FUN_ram_02e71374(param_1,*puVar8);
    *(undefined4 *)(iVar3 + 0x90) = 0;
    *(undefined4 *)(iVar3 + 0x94) = 7;
    FUN_ram_02e68ec4(iVar3);
    puVar8[1] = uVar4;
  }
  FUN_ram_02e687c4();
  return uVar7;
}
