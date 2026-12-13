// 功能：功能未能确认。
// 名称：lh_num_items
// 地址：0x1d0bf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong lh_num_items(_LHASH *lh)

{
  ulong uVar1;

  uVar1 = 0;
  if (lh != (_LHASH *)0x0) {
    uVar1 = lh->num_items;
  }
  return uVar1;
}
