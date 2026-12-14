// 功能：死键组合处理核心：若已有待组合字符则调用 handle_diacr 进行重音合成，否则记录新的死键码点。
// 名称：k_deadunicode.part.0
// 地址：0xc055d1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void k_deadunicode_part_0(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_c0848500 == 0) {
    _DAT_c0848500 = param_2;
    return;
  }
  _DAT_c0848500 = handle_diacr();
  return;
}
