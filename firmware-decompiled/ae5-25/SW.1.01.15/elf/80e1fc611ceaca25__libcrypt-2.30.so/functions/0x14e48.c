// 功能：功能未能确认。
// 名称：FUN_00014e48
// 地址：0x14e48
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00014e48(undefined8 *param_1)

{
  *(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4) = *(undefined4 *)((int)param_1 + 0x3c);
  return *param_1;
}
