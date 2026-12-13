// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mbedtls_md_get_size
// 地址：0x2b910
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined1 mbedtls_md_get_size(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 8);
  }
  return uVar1;
}
