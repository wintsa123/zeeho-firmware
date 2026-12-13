// 功能：QString：清除内容。
// 名称：clear
// 地址：0x41b4cc40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::clear() */

void QString::clear(void)

{
  undefined4 *in_r0;
  undefined4 *local_c [2];

  local_c[0] = (undefined4 *)*in_r0;
  if (local_c[0] != &QArrayData::shared_null) {
    *in_r0 = &QArrayData::shared_null;
    FUN_41ad6ade(local_c);
  }
  return;
}
