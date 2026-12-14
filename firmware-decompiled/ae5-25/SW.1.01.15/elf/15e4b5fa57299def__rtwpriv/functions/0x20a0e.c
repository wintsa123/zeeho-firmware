// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009138，读写参数对象字段，返回处理结果。
// 名称：FUN_00020a0e
// 地址：0x20a0e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00020a0e(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00009138();
  *puVar1 = param_1;
  *param_2 = 0;
  return 0xffffffff;
}
