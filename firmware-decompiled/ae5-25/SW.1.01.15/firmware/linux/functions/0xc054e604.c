// 功能：功能未能确认；时钟框架的设置路径（clk_set_rate_range），调用 clk_prepare_lock、clk_core_set_rate_nolock、clk_prepare_unlock。
// 名称：clk_set_rate_range
// 地址：0xc054e604
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_set_rate_range(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_3 < param_2) {
      uVar1 = 0xffffffea;
      printk(&DAT_c0763ad8,"clk_set_rate_range",*(undefined4 *)*param_1,param_1[1],param_1[2],
             param_2,param_3);
    }
    else {
      clk_prepare_lock();
      if ((param_1[3] == param_2) && (param_1[4] == param_3)) {
        uVar1 = 0;
      }
      else {
        param_1[3] = param_2;
        param_1[4] = param_3;
        uVar1 = clk_core_set_rate_nolock(*param_1,*(undefined4 *)(*param_1 + 0x24));
      }
      clk_prepare_unlock();
    }
  }
  return uVar1;
}
