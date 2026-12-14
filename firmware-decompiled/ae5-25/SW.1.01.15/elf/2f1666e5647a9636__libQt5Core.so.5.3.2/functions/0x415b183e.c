// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac68。
// 名称：FUN_415b183e
// 地址：0x415b183e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b183e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  FUN_414dac68(*puVar1);
  FUN_414dac68(puVar1[1],param_2);
  FUN_414dac68(param_1[1],param_2);
  return;
}
