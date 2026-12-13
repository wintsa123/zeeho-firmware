// 功能：功能未能确认；可见对 _rtw_write16、printk 的调用。
// 名称：odm_write_2byte
// 地址：0xd0498
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_write_2byte(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  _rtw_write16(*param_1);
  if (*(char *)((int)param_1 + 0x263) != '\0') {
    printk("2byte:addr=0x%x, data=0x%x\n",param_2,param_3);
  }
  return;
}
