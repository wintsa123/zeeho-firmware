// 功能：功能未能确认；设备资源管理的获取路径（devm_gpiod_get_optional），调用 devm_gpiod_get_index。
// 名称：devm_gpiod_get_optional
// 地址：0xc0545824
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_gpiod_get_optional
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = devm_gpiod_get_index(param_1,param_2,0,param_3,param_4);
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  return iVar1;
}
