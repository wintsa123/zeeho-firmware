// 功能：功能未能确认。
// 名称：__atomic_test_and_set_8
// 地址：0x137f0
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __atomic_test_and_set_8(void)

{
  if (DAT_00026084 != '\0') {
    return &LAB_000145e8_1;
  }
  if (_DAT_ffff0ffc < 5) {
    return &LAB_000137c0_1;
  }
  return &LAB_00014a3c_1;
}
