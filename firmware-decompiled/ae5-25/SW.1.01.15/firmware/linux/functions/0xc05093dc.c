// 功能：功能未能确认；可见对 crypto_attr_alg2 的调用。
// 名称：shash_attr_alg
// 地址：0xc05093dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint shash_attr_alg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = crypto_attr_alg2(param_1,&DAT_c06dd7b8,param_2,param_3,param_4);
  if (uVar1 < 0xfffff001) {
    uVar1 = uVar1 - 0x80;
  }
  return uVar1;
}
