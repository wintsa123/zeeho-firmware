// 功能：功能未能确认；可见对 QListData::erase 的调用。
// 名称：FUN_418e79aa
// 地址：0x418e79aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e79aa(void **param_1)

{
  undefined4 uVar1;

  FUN_418e7960();
  uVar1 = *(undefined4 *)((int)*param_1 + *(int *)((int)*param_1 + 0xc) * 4 + 0xc);
  FUN_418e7960(param_1);
  if (1 < *(uint *)*param_1) {
    FUN_418e7960(param_1,*(uint *)((int)*param_1 + 0xc) * 4 + -4);
  }
  QListData::erase(param_1);
  return uVar1;
}
