// 功能：判断字节是否为 UTF-8 后续字节（0x80–0xBF）。
// 名称：FUN_000a546a
// 地址：0xa546a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a546a(byte param_1)

{
  undefined4 uVar1;

  if (((char)param_1 < '\0') && (param_1 < 0xc0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
