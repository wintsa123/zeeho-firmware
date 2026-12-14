// 功能：实现 nl_cache_pickup_checkdup：处理相关业务逻辑；调用 FUN_00017ef4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_cache_pickup_checkdup
// 地址：0x187cc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cache_pickup_checkdup(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  int local_14;

  local_18 = 0x18ab5;
  if (*(int *)(param_1 + 0x1c) == *(int *)(*(int *)(param_2 + 0x20) + 8)) {
    local_14 = param_2;
    uVar1 = FUN_00017ef4(param_1,param_2,&local_18);
  }
  else {
    uVar1 = 0xffffffe6;
  }
  return uVar1;
}
