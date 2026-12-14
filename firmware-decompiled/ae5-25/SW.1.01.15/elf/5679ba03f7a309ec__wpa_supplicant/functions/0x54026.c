// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x815、0x819，返回处理结果。
// 名称：FUN_00054026
// 地址：0x54026
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00054026(int *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x815) = *param_2;
  *(undefined4 *)(iVar1 + 0x819) = param_2[1];
  return 0;
}
