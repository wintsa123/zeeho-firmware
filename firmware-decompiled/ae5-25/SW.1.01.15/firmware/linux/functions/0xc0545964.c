// 功能：可选 GPIO 数组获取：调用 devm_gpiod_get_array 并透传参数，若返回 -ENOENT(-2) 则转换为 0，否则原样返回。
// 名称：devm_gpiod_get_array_optional
// 地址：0xc0545964
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gpiod_get_array_optional(void)

{
  int iVar1;

  iVar1 = devm_gpiod_get_array();
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  return iVar1;
}
