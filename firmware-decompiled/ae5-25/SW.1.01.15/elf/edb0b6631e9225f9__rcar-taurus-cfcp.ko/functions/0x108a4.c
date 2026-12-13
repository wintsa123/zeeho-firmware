// 功能：检查 CMD。
// 名称：check_CMD
// 地址：0x108a4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 check_CMD(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*param_1 >> 4 & 6) == 0) {
    return 1;
  }
  printk(&_LC2,"check_CMD",0xe7,*param_1 >> 4 & 7,param_4);
  return 0;
}
