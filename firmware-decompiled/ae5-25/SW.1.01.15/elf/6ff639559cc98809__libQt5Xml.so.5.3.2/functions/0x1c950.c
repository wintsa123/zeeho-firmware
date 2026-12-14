// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c5ba，操作全局量 PTR_FUN_00021fa8_1_0003c7e0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c950
// 地址：0x1c950
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c950(undefined4 *param_1,int param_2)

{
  FUN_0001c5ba();
  *param_1 = &PTR_FUN_00021fa8_1_0003c7e0;
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0x38);
  return param_1;
}
