// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687de、FUN_ram_02e687ea，读写参数对象字段。
// 名称：FUN_ram_02d1c75e
// 地址：0x2d1c75e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c75e(undefined4 *param_1,undefined4 *param_2)

{
  FUN_ram_02e687de();
  *param_2 = *param_1;
  *param_1 = param_2;
  FUN_ram_02e687ea();
  return;
}
