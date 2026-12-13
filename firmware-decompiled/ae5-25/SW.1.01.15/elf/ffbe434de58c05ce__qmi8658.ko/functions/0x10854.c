// 功能：功能未能确认；可见对 printk、qmi8658_read_reg 的调用。
// 名称：qmi8658_getreg
// 地址：0x10854
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_getreg(undefined4 param_1,undefined4 param_2,char *param_3)

{
  byte local_9;

  local_9 = 0xff;
  printk("qmi8658%s\n","qmi8658_getreg");
  qmi8658_read_reg(DAT_0001368a,&local_9,1);
  sprintf(param_3,"0x%x\n",(uint)local_9);
  return;
}
