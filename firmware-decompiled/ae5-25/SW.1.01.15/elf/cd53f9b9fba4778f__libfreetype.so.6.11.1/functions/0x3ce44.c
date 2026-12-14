// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_validator_error，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ce44
// 地址：0x3ce44
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ce44(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (*(uint **)(param_2 + 4) < (uint *)(param_1 + 0x10)) {
    ft_validator_error(param_2,8,param_3,*(uint **)(param_2 + 4),param_4);
  }
  uVar1 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if (((uint)(*(int *)(param_2 + 4) - param_1) < uVar1) || (uVar1 < uVar4 * 0xc + 0x10)) {
    ft_validator_error(param_2,8);
  }
  if (uVar4 != 0) {
    uVar6 = 0;
    uVar1 = 0;
    puVar5 = (uint *)(param_1 + 0x10);
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar7 = puVar5[2];
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      if (uVar3 < uVar2) {
        ft_validator_error(param_2,8);
      }
      bVar8 = uVar6 != 0;
      uVar6 = uVar6 + 1;
      if (bVar8 && uVar2 <= uVar1) {
        ft_validator_error(param_2,8);
      }
      if ((*(int *)(param_2 + 8) != 0) &&
         (*(uint *)(param_2 + 0x198) <=
          (uVar3 - uVar2) +
          (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
          ))) {
        ft_validator_error(param_2,0x10);
      }
      uVar1 = uVar3;
      puVar5 = puVar5 + 3;
    } while (uVar4 != uVar6);
  }
  return 0;
}
