// 功能：功能未能确认。
// 名称：debugfs_u64_get
// 地址：0xc04ed11c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u64_get(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  return 0;
}
