// 功能：功能未能确认；可见对 sp_register_ahash_alg 的调用。
// 名称：sp_register_ahash_algs
// 地址：0xc06039e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_register_ahash_algs(undefined4 param_1)

{
  int iVar1;
  uint uStack_c;

  uStack_c = 0;
  while( true ) {
    if (8 < uStack_c) {
      return 0;
    }
    iVar1 = sp_register_ahash_alg(param_1,&UNK_c082cd00 + uStack_c * 0x18);
    if (iVar1 != 0) break;
    uStack_c = uStack_c + 1;
  }
  return iVar1;
}
