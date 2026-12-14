// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e713ec，读写参数对象字段。
// 名称：FUN_ram_02e6a07a
// 地址：0x2e6a07a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a07a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                     undefined4 param_5)

{
  FUN_ram_02e713ec(param_5,param_1,param_2,param_3);
  *param_4 = param_5;
  return;
}
