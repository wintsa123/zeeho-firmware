// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c8790，操作全局量 DAT_41786414，读写参数对象字段。
// 名称：FUN_415c95f8
// 地址：0x415c95f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415c95f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_415c8790(param_1,3,param_3,param_4,param_4);
  *param_1 = &DAT_41786414;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = QListData::shared_null;
  return param_1;
}
