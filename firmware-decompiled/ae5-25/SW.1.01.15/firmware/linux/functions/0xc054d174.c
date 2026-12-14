// 功能：为 clk_hw 直接注册 clkdev 查找项：hw 非错误指针时调用 clkdev_hw_create(hw, con_id, dev_name) 创建表项，dev_name 为空时传 NULL；失败返回 -ENOMEM，成功返回 0。
// 名称：clk_hw_register_clkdev
// 地址：0xc054d174
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_hw_register_clkdev(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1 < 0xfffff001) {
    if (param_3 == 0) {
      iVar1 = clkdev_hw_create(param_1,param_2,0,0);
    }
    else {
      iVar1 = clkdev_hw_create(param_1,param_2,"%s",param_3);
    }
    if (iVar1 == 0) {
      param_1 = 0xfffffff4;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}
