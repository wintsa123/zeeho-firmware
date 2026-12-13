// 功能：功能未能确认；可见将 0 写入 param_1 偏移 10 处的操作。
// 名称：FUN_418d6ffc
// 地址：0x418d6ffc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d6ffc(undefined4 *param_1)

{
  *param_1 = &DAT_419a67bc;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 1;
  param_1[9] = &QListData::shared_null;
  return;
}
