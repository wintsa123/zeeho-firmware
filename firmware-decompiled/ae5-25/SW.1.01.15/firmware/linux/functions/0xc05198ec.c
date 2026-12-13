// 功能：功能未能确认；可见对 __elevator_change、printk 的调用。
// 名称：elv_iosched_store
// 地址：0xc05198ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_iosched_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if ((*(int *)(param_1 + 0xc) == 0) || (iVar1 = __elevator_change(), iVar1 == 0)) {
    iVar1 = param_3;
  }
  else {
    printk(&DAT_c0760288,param_2);
  }
  return iVar1;
}
