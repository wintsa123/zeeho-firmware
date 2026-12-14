// 功能：生成策略索引：把递增计数与类型标志组合，检查哈希链避免索引冲突。
// 名称：xfrm_gen_index.constprop.0
// 地址：0xc068b608
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xfrm_gen_index_constprop_0(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = puRam00000000;
  if (param_2 == 0) goto LAB_c068b63c;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while( true ) {
      if (puVar2 == (undefined4 *)&DAT_00000008) {
        return;
      }
      if (param_2 != puVar2[0xc]) break;
LAB_c068b63c:
      uVar1 = _DAT_c084e144 + 8;
      param_2 = _DAT_c084e144 | param_1;
      if (param_2 == 0) {
        param_2 = 8;
      }
      puVar2 = puRam00000000;
      _DAT_c084e144 = uVar1;
      if (puRam00000000 == (undefined4 *)0x0) {
        return;
      }
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}
