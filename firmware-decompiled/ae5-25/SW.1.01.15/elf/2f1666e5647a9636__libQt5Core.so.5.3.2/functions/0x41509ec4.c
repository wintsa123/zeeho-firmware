// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_41509ec4
// 地址：0x41509ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41509ec4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_1c;
  undefined4 uStack_18;

  *param_1 = 0;
  param_1[1] = QArrayData::shared_null;
  local_1c = QArrayData::shared_null;
  uStack_18 = param_3;
  FUN_414d5462(QArrayData::shared_null);
  param_1[3] = 1;
  param_1[2] = 0;
  FUN_414d7bdc(&local_1c);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = QArrayData::shared_null;
  param_1[0xc] = 0;
  param_1[0x19] = 0;
  param_1[6] = QListData::shared_null;
  param_1[0x1c] = QListData::shared_null;
  return param_1;
}
