// 功能：计算 frontswap 页的哈希桶下标：对传入键值取模哈希表大小，返回余数供槽位查找
// 名称：frontswap_hash_key
// 地址：0xc048f39c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
frontswap_hash_key(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;

  __aeabi_uidivmod(*param_1,_DAT_c084337c,param_3,&DAT_c0843374,param_4);
  return extraout_r1;
}
