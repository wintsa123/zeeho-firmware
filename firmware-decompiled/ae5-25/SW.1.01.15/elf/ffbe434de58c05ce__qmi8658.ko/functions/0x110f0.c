// 功能：功能未能确认；可见对 printk、sscanf 的调用。
// 名称：store_layout_value
// 地址：0x110f0
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4
store_layout_value(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint local_14 [2];

  local_14[0] = 0;
  printk("qmi8658%s\n","store_layout_value");
  iVar1 = sscanf(param_3,"%d",local_14);
  if (iVar1 == 1) {
    if (local_14[0] < 8) {
      *(uint *)(_LANCHOR1 + 8) = local_14[0];
      qmi8658_set_layout();
    }
  }
  else {
    printk("qmi8658%s L%d invalid format = \'%s\'\n","store_layout_value",0x378,param_3);
  }
  return param_4;
}
