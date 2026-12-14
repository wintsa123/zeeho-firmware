// 功能：为 poll/select 设置绝对超时：把用户传入的相对 timespec 加到当前时间上得到 end_time（ktime_t），处理 timespec 合法性与溢出，返回 -EINVAL 或 0。
// 名称：poll_select_set_timeout
// 地址：0xc049e990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
poll_select_set_timeout(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  if ((param_4 < 0) || (999999999 < param_5)) {
    return 0xffffffea;
  }
  if (param_5 == 0 && (param_3 == 0 && param_4 == 0)) {
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    return 0;
  }
  ktime_get_ts64();
  uStack_20 = param_5;
  iStack_28 = param_3;
  iStack_24 = param_4;
  timespec64_add_safe(&uStack_38,param_1[3],*param_1,param_1[1],param_1[2],param_1[3],param_3,
                      param_4,param_5,uStack_1c);
  *param_1 = uStack_38;
  param_1[1] = uStack_34;
  param_1[2] = uStack_30;
  param_1[3] = uStack_2c;
  return 0;
}
