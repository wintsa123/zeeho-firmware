// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mbedtls_md_get_name
// 地址：0x2b91c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_md_get_name(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
