// 功能：功能未能确认；可见对 _rtw_write8、printk 的调用。
// 名称：odm_write_1byte
// 地址：0xcd7ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_write_1byte(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  _rtw_write8(*param_1);
  if (*(char *)((int)param_1 + 0x12b3) != '\0') {
    printk("1byte:addr=0x%x, data=0x%x\n",param_2,param_3);
  }
  return;
}
