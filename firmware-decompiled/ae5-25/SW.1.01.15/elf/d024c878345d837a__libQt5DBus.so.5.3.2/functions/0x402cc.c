// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8，包含循环遍历，读写参数对象字段。
// 名称：FUN_000402cc
// 地址：0x402cc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000402cc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    *param_1 = *puVar1;
    FUN_00022ea8();
  }
  return;
}
