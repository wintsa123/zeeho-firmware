// 功能：实现 nl_object_alloc_name：初始化、分配或创建对象并建立所需关联；调用 nl_cache_ops_lookup_safe、nl_object_alloc、nl_cache_ops_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_object_alloc_name
// 地址：0x1d7d4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_object_alloc_name(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = nl_cache_ops_lookup_safe();
  if (iVar1 == 0) {
    return 0xfffffff6;
  }
  iVar2 = nl_object_alloc(*(undefined4 *)(iVar1 + 0x4c));
  *param_2 = iVar2;
  nl_cache_ops_put(iVar1);
  if (*param_2 == 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
