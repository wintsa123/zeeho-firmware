// 功能：功能未能确认；可见对 blkg_rwstat_recursive_sum、__blkg_prfill_rwstat 的调用。
// 名称：blkg_prfill_rwstat_field_recursive
// 地址：0xc052a14c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_prfill_rwstat_field_recursive(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 auStack_50 [68];

  blkg_rwstat_recursive_sum(auStack_50,*param_2,0,param_3);
  __blkg_prfill_rwstat(param_1,param_2,auStack_50);
  return;
}
