// 功能：实现 __system_property_foreach_compat：处理相关业务逻辑；包含循环遍历，使用常量 0xffffff，返回处理结果。
// 名称：__system_property_foreach_compat
// 地址：0x42185dfc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_foreach_compat(code *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;

  puVar1 = _DAT_843305b0;
  puVar3 = _DAT_843305b0 + 4;
  for (uVar2 = 0; uVar2 < *puVar1; uVar2 = uVar2 + 1) {
    (*param_1)((*puVar3 & 0xffffff) + (int)puVar1,param_2);
    puVar3 = puVar3 + 1;
  }
  return 0;
}
