// 功能：实现 phydm_gen_bitmask：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：phydm_gen_bitmask
// 地址：0xe87ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined8 phydm_gen_bitmask(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (0x40 < param_1) {
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = 0;
    iVar2 = 0;
  }
  else {
    uVar3 = 0;
    uVar1 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 * 2 + (uint)CARRY4(uVar1,uVar1);
      uVar1 = uVar1 * 2 | 1;
      uVar3 = uVar3 + 1;
    } while ((uVar3 & 0xff) < param_1);
  }
  return CONCAT44(iVar2,uVar1);
}
