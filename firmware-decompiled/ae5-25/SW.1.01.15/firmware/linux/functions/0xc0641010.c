// 功能：功能未能确认；可见对 tcf_hash_lookup 的调用。
// 名称：tcf_hash_search
// 地址：0xc0641010
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tcf_hash_search(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = tcf_hash_lookup(param_3,*param_1);
  if (iVar1 != 0) {
    *param_2 = iVar1;
  }
  return iVar1 != 0;
}
