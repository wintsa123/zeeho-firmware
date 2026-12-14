// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415c8790，操作全局量 DAT_41786404，读写参数对象字段。
// 名称：FUN_415c9528
// 地址：0x415c9528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415c9528(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_415c8790(param_1,2,param_3,param_4,param_4);
  *param_1 = &DAT_41786404;
  return param_1;
}
