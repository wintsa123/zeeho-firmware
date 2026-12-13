// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// 名称：FUN_415cb5a8
// 地址：0x415cb5a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb5a8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = QArrayData::shared_null;
  param_1[4] = QArrayData::shared_null;
  param_1[2] = QHashData::shared_null;
  param_1[3] = QArrayData::shared_null;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[5] = QListData::shared_null;
  return;
}
