// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023bac，操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_0003d078
// 地址：0x3d078
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003d078(undefined4 *param_1)

{
  FUN_00023bac(param_1 + 0xc);
  (*DAT_00075874)(*param_1);
  *param_1 = 0;
  return;
}
