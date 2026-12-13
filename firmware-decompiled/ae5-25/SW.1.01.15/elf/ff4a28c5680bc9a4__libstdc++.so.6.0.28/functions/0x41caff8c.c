// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：__valarray_fill<unsigned_int>
// 地址：0x41caff8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__valarray_fill<unsigned int>(unsigned int*, unsigned int, unsigned int const&) */

void std::__valarray_fill<unsigned_int>(uint *param_1,uint param_2,uint *param_3)

{
  uint uVar1;

  if (param_2 != 0) {
    uVar1 = *param_3;
    do {
      param_2 = param_2 - 1;
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}
