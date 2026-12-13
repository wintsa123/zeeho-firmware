// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xac 处的操作。
// 名称：FUN_41555ad6
// 地址：0x41555ad6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41555ad6(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_c;
  undefined4 uStack_8;

  *(undefined4 *)(param_1 + 0xac) = param_2;
  local_c = *(undefined1 **)(param_1 + 0x44);
  if (local_c != QArrayData::shared_null) {
    *(undefined1 **)(param_1 + 0x44) = QArrayData::shared_null;
    uStack_8 = param_3;
    FUN_414d7bdc(&local_c);
  }
  return;
}
