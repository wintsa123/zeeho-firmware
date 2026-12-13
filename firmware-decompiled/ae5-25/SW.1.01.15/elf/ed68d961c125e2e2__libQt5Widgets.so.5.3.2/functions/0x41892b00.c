// 功能：功能未能确认；可见对 QListData::erase 的调用。
// 名称：FUN_41892b00
// 地址：0x41892b00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41892b00(void **param_1)

{
  undefined4 uVar1;

  FUN_41892ab6();
  uVar1 = *(undefined4 *)((int)*param_1 + *(int *)((int)*param_1 + 0xc) * 4 + 0xc);
  FUN_41892ab6(param_1);
  if (1 < *(uint *)*param_1) {
    FUN_41892ab6(param_1,*(uint *)((int)*param_1 + 0xc) * 4 + -4);
  }
  QListData::erase(param_1);
  return uVar1;
}
