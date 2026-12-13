// 功能：功能未能确认；可见对 read_current_timer、ktime_get 的调用。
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
