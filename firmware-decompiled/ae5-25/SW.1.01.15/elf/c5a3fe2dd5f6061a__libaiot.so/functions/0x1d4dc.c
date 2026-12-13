// 功能：功能未能确认。
// 名称：utils_md5_free
// 地址：0x1d4dc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void utils_md5_free(undefined1 *param_1)

{
  undefined1 *puVar1;

  if (param_1 != (undefined1 *)0x0) {
    puVar1 = param_1 + 0x58;
    for (; param_1 != puVar1; param_1 = param_1 + 1) {
      *param_1 = 0;
    }
  }
  return;
}
