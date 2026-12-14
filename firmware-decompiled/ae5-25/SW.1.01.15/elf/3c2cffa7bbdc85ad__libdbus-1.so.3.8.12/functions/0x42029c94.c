// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029c80，读写参数对象字段。
// 名称：FUN_42029c94
// 地址：0x42029c94
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029c94(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_42029c80();
  *param_1 = uVar1;
  return;
}
