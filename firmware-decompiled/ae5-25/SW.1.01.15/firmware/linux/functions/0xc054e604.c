// 功能：设置时钟频率范围：句柄为空返回 0；若下限 min 大于上限 max 则打印参数告警并返回 -EINVAL；否则持 prepare 锁，范围未变化直接返回 0，变化则把 clk+0xc/+0x10 的 min/max 更新为新值并以 core 当前 rate（core+0x24）调用 clk_core_set_rate_nolock 按新范围重新约束频率，返回其结果并解锁。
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
