// 功能：分配 CBC 模板实例：校验属性类型与底层 cipher 算法名，要求 cipher blocksize 为 2 的幂，分配名为 cbc 的实例并初始化 spawn/保存块大小与 ivsize。
// 名称：crypto_cbc_alloc
// 地址：0xc050bb84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_cbc_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar1 = crypto_check_attr_type(param_1,4,param_3,param_4,param_4);
  if ((uVar1 != 0) ||
     (uVar1 = crypto_attr_alg2(*(undefined4 *)(param_1 + 4),0,1,0xf), 0xfffff000 < uVar1)) {
    return uVar1;
  }
  uVar3 = *(uint *)(uVar1 + 0x14);
  if ((uVar3 == 0) || ((uVar3 - 1 & uVar3) != 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar3 = crypto_alloc_instance(&DAT_c075e6bc,uVar1);
    if (uVar3 < 0xfffff001) {
      *(undefined4 *)(uVar3 + 0x10) = 4;
      *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(uVar1 + 0x20);
      *(undefined4 *)(uVar3 + 0x14) = *(undefined4 *)(uVar1 + 0x14);
      uVar2 = *(uint *)(uVar1 + 0x1c);
      *(undefined **)(uVar3 + 0xa8) = &DAT_c06dd728;
      *(uint *)(uVar3 + 0x1c) = uVar2 | 3;
      *(undefined4 *)(uVar3 + 0xc4) = *(undefined4 *)(uVar1 + 0x14);
      *(undefined4 *)(uVar3 + 0xbc) = *(undefined4 *)(uVar1 + 0xac);
      uVar4 = *(undefined4 *)(uVar1 + 0xb0);
      *(undefined4 *)(uVar3 + 0xd0) = 0xc050bb65;
      *(undefined4 *)(uVar3 + 0x18) = 4;
      *(undefined4 *)(uVar3 + 0xc0) = uVar4;
      *(undefined4 *)(uVar3 + 0xd4) = 0xc050bb5d;
      *(undefined4 *)(uVar3 + 0xac) = 0xc050bb0d;
      *(undefined4 *)(uVar3 + 0xb0) = 0xc050bd41;
      *(undefined4 *)(uVar3 + 0xb4) = 0xc050bc51;
    }
  }
  crypto_mod_put(uVar1);
  return uVar3;
}
