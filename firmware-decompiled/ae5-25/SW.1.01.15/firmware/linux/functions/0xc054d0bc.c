// 功能：为时钟创建别名查找项：根据 dev（dev+0x2c 的 of_node 为空时取 device name）与 con_id 调用 clk_get_sys 找到原时钟，成功后用 clkdev_create 以别名 param_1、dev_id param_2 注册新查找项，随后 __clk_put 释放原句柄；clk_get_sys 失败返回其错误码，clkdev_create 失败返回 -ENODEV。
// 名称：clk_add_alias
// 地址：0xc054d0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_add_alias(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;

  iVar1 = 0;
  if ((param_4 != 0) && (iVar1 = *(int *)(param_4 + 0x2c), iVar1 == 0)) {
    iVar1 = *(int *)(param_4 + 8);
  }
  uVar2 = clk_get_sys(iVar1,param_3);
  if (uVar2 < 0xfffff001) {
    pcVar3 = "%s";
    if (param_2 == 0) {
      pcVar3 = (char *)0x0;
    }
    iVar1 = clkdev_create(uVar2,param_1,pcVar3,param_2);
    __clk_put(uVar2);
    if (iVar1 == 0) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
