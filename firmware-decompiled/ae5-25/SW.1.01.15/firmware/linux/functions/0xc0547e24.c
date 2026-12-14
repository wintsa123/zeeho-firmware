// 功能：调用 gpiod_get_index 获取可选 GPIO，返回 -ENOENT 时转为 NULL。
// 名称：gpiod_get_index_optional
// 地址：0xc0547e24
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpiod_get_index_optional(void)

{
  int iVar1;

  iVar1 = gpiod_get_index();
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  return iVar1;
}
