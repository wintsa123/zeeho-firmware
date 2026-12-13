// 功能：功能未能确认；可见对 strlen、mmiocpy 的调用。
// 名称：seq_puts
// 地址：0xc04a87a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_puts(int *param_1,char *param_2)

{
  size_t __n;

  __n = strlen(param_2);
  if (__n + param_1[3] < (uint)param_1[1]) {
    mmiocpy((void *)(*param_1 + param_1[3]),param_2,__n);
    param_1[3] = param_1[3] + __n;
    return;
  }
  param_1[3] = param_1[1];
  return;
}
