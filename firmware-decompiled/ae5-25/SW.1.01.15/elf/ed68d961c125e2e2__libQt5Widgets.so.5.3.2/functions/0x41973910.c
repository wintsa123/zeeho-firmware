// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0x21 处的操作。
// 名称：FUN_41973910
// 地址：0x41973910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41973910(undefined4 *param_1)

{
  FUN_4197563c();
  *param_1 = &DAT_41a28078;
  FUN_41972bfa(param_1 + 0x11);
  *(undefined2 *)(param_1 + 0x21) = 0x100;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x23] = &QListData::shared_null;
  param_1[0x24] = &QListData::shared_null;
  param_1[0x25] = &QListData::shared_null;
  param_1[0x26] = &QListData::shared_null;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x28] = &QHashData::shared_null;
  return param_1;
}
