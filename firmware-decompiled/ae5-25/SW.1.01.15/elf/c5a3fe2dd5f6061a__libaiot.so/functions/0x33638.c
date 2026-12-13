// 功能：功能未能确认。
// 名称：core_sha256_free
// 地址：0x33638
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_free(undefined1 *param_1)

{
  undefined1 *puVar1;

  if (param_1 != (undefined1 *)0x0) {
    puVar1 = param_1 + 0x6c;
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      *param_1 = 0;
    }
  }
  return;
}
