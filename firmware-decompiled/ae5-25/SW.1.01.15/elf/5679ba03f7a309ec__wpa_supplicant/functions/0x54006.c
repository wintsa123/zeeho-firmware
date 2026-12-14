// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x878。
// 名称：FUN_00054006
// 地址：0x54006
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054006(int *param_1,undefined2 param_2)

{
  *(undefined2 *)(*param_1 + 0x878) = param_2;
  return;
}
