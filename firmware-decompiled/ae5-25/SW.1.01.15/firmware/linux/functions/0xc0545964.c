// 功能：功能未能确认；设备资源管理的获取路径（devm_gpiod_get_array_optional），调用 devm_gpiod_get_array。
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
