// 功能：调用 gpiod_get_array 获取可选 GPIO 描述符数组，-ENOENT 时转为 NULL。
// 名称：gpiod_get_array_optional
// 地址：0xc0547ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiod_get_array_optional(void)

{
  int iVar1;

  iVar1 = gpiod_get_array();
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  return iVar1;
}
