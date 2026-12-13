// 功能：功能未能确认；可见对 jiffies_to_msecs、sprintf 的调用。
// 名称：deadline_read_expire_show
// 地址：0xc052b5a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_read_expire_show(int param_1,char *param_2)

{
  int param2;

  param2 = jiffies_to_msecs(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28));
  sprintf(param_2,"%d\n",param2);
  return;
}
