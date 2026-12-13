// 功能：将调用转交给 FUN_000db4ea。
// 名称：FUN_000dc892
// 地址：0xdc892
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc892(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_000db4ea(*param_1 + 0x20,*(undefined4 *)(*param_1 + 0x24),param_2,param_3,param_4,param_5,
               param_6,param_4);
  return;
}
