// 功能：返回表达式 *(undefined4 *)(*param_1 + *(int *)(param_2 + 4)) 的值。
// 名称：FUN_00026428
// 地址：0x26428
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00026428(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + *(int *)(param_2 + 4));
}
