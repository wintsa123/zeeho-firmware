// 功能：功能未能确认；可见对 getname_flags、filename_lookup 的调用。
// 名称：user_path_at_empty
// 地址：0xc049bfdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_path_at_empty(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = getname_flags(param_2,param_3,param_5);
  filename_lookup(param_1,uVar1,param_3,param_4);
  return;
}
