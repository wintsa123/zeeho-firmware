// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：plist_get_data
// 地址：0x14a18
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 plist_get_data(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}
