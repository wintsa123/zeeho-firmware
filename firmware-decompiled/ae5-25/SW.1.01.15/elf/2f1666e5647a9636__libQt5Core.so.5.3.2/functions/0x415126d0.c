// 功能：QString：清除内容。
// 名称：clear
// 地址：0x415126d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::clear() */

void QString::clear(void)

{
  undefined4 *in_r0;
  undefined1 *local_c [2];

  local_c[0] = (undefined1 *)*in_r0;
  if (local_c[0] != QArrayData::shared_null) {
    *in_r0 = QArrayData::shared_null;
    FUN_414d7bdc(local_c);
  }
  return;
}
