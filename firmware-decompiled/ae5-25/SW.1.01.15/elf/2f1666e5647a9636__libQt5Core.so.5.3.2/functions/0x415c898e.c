// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x15 处的操作。
// 名称：FUN_415c898e
// 地址：0x415c898e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415c898e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_415c8790(param_1,1,param_3,param_4,param_4);
  *(undefined1 *)(param_1 + 0x15) = 1;
  *param_1 = &DAT_417863f4;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x17) = 1;
  param_1[0x16] = QListData::shared_null;
  param_1[0x18] = QListData::shared_null;
  param_1[0x19] = QListData::shared_null;
  return param_1;
}
