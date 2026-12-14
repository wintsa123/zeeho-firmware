// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007670c，读写参数对象字段，返回处理结果。
// 名称：FUN_00076780
// 地址：0x76780
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_00076780(undefined1 *param_1)

{
  FUN_0007670c();
  *param_1 = 0;
  return param_1 + 0x24;
}
