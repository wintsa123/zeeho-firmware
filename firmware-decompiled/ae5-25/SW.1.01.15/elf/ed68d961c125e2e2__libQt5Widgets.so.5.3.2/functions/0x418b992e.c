// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b9918、FUN_418b9902、FUN_41873d40、FUN_4186e0ca，读写参数对象字段，返回处理结果。
// 名称：FUN_418b992e
// 地址：0x418b992e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b992e(int param_1)

{
  FUN_418b9918(param_1 + 0xc);
  FUN_418b9902(param_1 + 8);
  FUN_41873d40(param_1 + 4);
  FUN_4186e0ca(param_1);
  return param_1;
}
