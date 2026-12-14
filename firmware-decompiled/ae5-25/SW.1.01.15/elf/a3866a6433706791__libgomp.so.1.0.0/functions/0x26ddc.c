// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00017b8c、DAT_00042494。
// 名称：FUN_00026ddc
// 地址：0x26ddc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026ddc(undefined4 param_1,int param_2)

{
  (*(code *)&LAB_00017b8c)(param_1,DAT_00042494,*(undefined4 *)(DAT_0004243c + param_2 * 4));
  return;
}
