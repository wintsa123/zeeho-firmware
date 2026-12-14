// 功能：获取 GPIO 描述符数组：用 platform_gpio_count 取得数量并分配 (n+1)*4 字节数组，循环 gpiod_get_index 逐项获取并记录数量，失败调用 gpiod_put_array 回滚。
// 名称：gpiod_get_array
// 地址：0xc0547e90
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_get_array(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar1 = (int *)platform_gpio_count();
  if ((int)piVar1 < 0) {
    piVar2 = piVar1;
  }
  else {
    piVar2 = (int *)__kmalloc(((int)piVar1 + 1) * 4,0x24080c0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)&DAT_fffffff4;
    }
    else {
      piVar4 = (int *)0x0;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        do {
          piVar3 = (int *)gpiod_get_index(param_1,param_2,piVar4,param_3,param_4);
          if ((int *)0xfffff000 < piVar3) {
            gpiod_put_array(piVar2);
            return piVar3;
          }
          piVar4 = (int *)(*piVar2 + 1);
          piVar2[*piVar2 + 1] = (int)piVar3;
          *piVar2 = (int)piVar4;
        } while (piVar4 < piVar1);
      }
    }
  }
  return piVar2;
}
