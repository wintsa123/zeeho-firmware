// 功能：实现 phydm_show_fraction_num：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：phydm_show_fraction_num
// 地址：0xebc18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_show_fraction_num(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  uVar2 = param_2 - 1;
  uVar1 = 0;
  uVar3 = uVar2;
  do {
    if ((param_1 >> (uVar3 & 0xff) & 1) != 0) {
      uVar1 = uVar1 + (5000 >> (uVar2 - uVar3 & 0xff)) & 0xffff;
    }
    uVar3 = uVar3 - 1;
  } while (uVar3 != (param_2 + -2) - (uVar2 & 0xff));
  return uVar1;
}
