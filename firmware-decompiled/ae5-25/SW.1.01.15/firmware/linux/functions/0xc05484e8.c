// 功能：功能未能确认；GPIO 引脚的申请路径（gpio_request_array），调用 gpio_request_one、gpio_to_desc、gpiod_free。
// 名称：gpio_request_array
// 地址：0xc05484e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpio_request_array(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0) {
    iVar2 = 0;
    do {
      iVar1 = gpio_request_one(*param_1,param_1[1],param_1[2]);
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        do {
          iVar2 = iVar2 + -1;
          param_1 = param_1 + -3;
          gpio_to_desc(*param_1);
          gpiod_free();
        } while (iVar2 != 0);
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 3;
    } while (param_2 != iVar2);
  }
  return 0;
}
