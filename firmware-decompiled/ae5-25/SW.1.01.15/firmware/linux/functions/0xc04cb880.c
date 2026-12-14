// 功能：初始化 sysctl_set：清零 0x34 字节结构，设置 parent、root 指针和自引用链表头，引用计数与永久/繁忙标志初始化为 1。
// 名称：setup_sysctl_set
// 地址：0xc04cb880
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_sysctl_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  __memzero(param_1,0x34);
  *param_1 = param_3;
  param_1[7] = param_2;
  param_1[8] = param_1;
  param_1[1] = &DAT_c0819dd8;
  param_1[6] = &DAT_c0819dd8;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[3] = 1;
  param_1[4] = 1;
  return;
}
