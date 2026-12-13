// 功能：功能未能确认；可见对 printk、sscanf 的调用。
// 名称：qmi8658_delay_store
// 地址：0x109c0
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4
qmi8658_delay_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int local_18;
  int local_14 [2];

  printk("qmi8658%s\n","qmi8658_delay_store");
  iVar1 = sscanf(param_3,"%d %d",&local_18,local_14);
  if (iVar1 == 2) {
    if (local_14[0] < 0x7d1) {
      if (local_14[0] < 2) {
        local_14[0] = 1;
      }
    }
    else {
      local_14[0] = 2000;
    }
    if (local_18 - 1U < 2) {
      FUN_00010938(local_18,local_14[0]);
    }
  }
  else {
    printk("qmi8658%s L%d invalid format = \'%s\'\n","qmi8658_delay_store",0x3bb,param_3);
  }
  return param_4;
}
