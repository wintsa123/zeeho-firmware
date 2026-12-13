// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_41b4e348
// 地址：0x41b4e348
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4e348(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_41b4c9de();
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 **)(param_1 + 0xc) = &QArrayData::shared_null;
  }
  else {
    FUN_41b4e320();
  }
  return param_1;
}
