// 功能：判断指定压缩算法是否可用：先匹配内置算法名列表，再查 crypto_has_alg。
// 名称：zcomp_available_algorithm
// 地址：0xc0592cec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint zcomp_available_algorithm(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;

  puVar3 = &DAT_c0758ca8;
  puVar4 = &DAT_c06eed90;
  do {
    uVar1 = sysfs_streq(param_1,puVar3);
    if (uVar1 != 0) {
      return uVar1;
    }
    puVar3 = (undefined *)*puVar4;
    puVar4 = puVar4 + 1;
  } while (puVar3 != (undefined *)0x0);
  iVar2 = crypto_has_alg(param_1,2,0xf);
  return (uint)(iVar2 == 1);
}
