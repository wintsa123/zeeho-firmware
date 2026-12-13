// 功能：功能未能确认。
// 名称：__atomic_store_8
// 地址：0x1309c
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_store_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000141d8_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_00013068_1;
  }
  return &LAB_0001462c_1;
}
