// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Success"，并访问全局量 LAB_00012ae4。
// 名称：FUN_00015754
// 地址：0x15754
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00015754(int param_1)

{
  (*(code *)&LAB_00012ae4)(0,"Success" + *(ushort *)(&DAT_0001af84 + param_1 * 2),5);
  return;
}
