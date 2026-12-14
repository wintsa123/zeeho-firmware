// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3fb44，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e44e4e
// 地址：0x2e44e4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e44e4e(undefined4 param_1,undefined1 *param_2)

{
  undefined4 local_18;
  undefined1 local_14;

  local_18 = param_1;
  FUN_ram_02e3fb44(&local_18);
  *param_2 = local_14;
  return 0;
}
