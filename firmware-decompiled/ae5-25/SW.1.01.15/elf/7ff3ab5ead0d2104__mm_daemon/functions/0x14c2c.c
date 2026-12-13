// 功能：功能未能确认；函数体调用了 FUN_00014ed2。
// 名称：FUN_00014c2c
// 地址：0x14c2c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014c2c(int param_1)

{
  undefined4 local_c;

  FUN_00014ed2(&local_c,*(undefined4 *)(param_1 + 0xc));
  return local_c;
}
