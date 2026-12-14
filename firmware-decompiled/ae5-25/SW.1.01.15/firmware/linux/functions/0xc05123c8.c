// 功能：Jitterentropy 纳秒时间读取：优先调用 read_current_timer 获取计数器值，若成功且非 0 则返回该值，否则退回 ktime_get 读取 64 位时间。
// 名称：jent_get_nstime
// 地址：0xc05123c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_get_nstime(int *param_1)

{
  int iVar1;
  int iStack_18;
  int iStack_14;
  int iStack_c;

  iVar1 = read_current_timer(&iStack_c);
  if ((iVar1 == 0) && (iStack_c != 0)) {
    *param_1 = iStack_c;
    param_1[1] = 0;
    return;
  }
  ktime_get(&iStack_18);
  *param_1 = iStack_18;
  param_1[1] = iStack_14;
  return;
}
