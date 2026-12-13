// 功能：功能未能确认；可见对 devm_gpio_request_one、gpio_to_desc 的调用。
// 名称：mmc_gpio_request_ro
// 地址：0x199f8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_gpio_request_ro(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_1[0x8a];
  if (0x1ff < param_2) {
    return -0x16;
  }
  iVar1 = devm_gpio_request_one(*param_1,param_2,1,puVar3[4],param_4);
  if (-1 < iVar1) {
    *(undefined1 *)(puVar3 + 2) = 1;
    uVar2 = gpio_to_desc(param_2);
    iVar1 = 0;
    *puVar3 = uVar2;
  }
  return iVar1;
}
