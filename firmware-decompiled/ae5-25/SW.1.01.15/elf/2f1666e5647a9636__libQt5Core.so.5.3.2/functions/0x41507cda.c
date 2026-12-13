// 功能：功能未能确认；函数体调用了 FUN_4150aeda、FUN_4150a05e。
// 名称：FUN_41507cda
// 地址：0x41507cda
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41507cda(int param_1,undefined4 param_2)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *puStack_14;

  local_24 = *(undefined4 *)(param_1 + 0x10);
  local_1c = QArrayData::shared_null;
  local_18 = QMapDataBase::shared_null;
  puStack_14 = QMapDataBase::shared_null;
  uStack_20 = param_2;
  FUN_4150aeda(param_1 + 4,&local_24);
  FUN_4150a05e(&local_24);
  return *(int *)(*(int *)(param_1 + 4) + 4) + -1;
}
