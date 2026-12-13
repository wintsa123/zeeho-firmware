// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_get_cckrate_size
// 地址：0x234b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_get_cckrate_size(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pbVar2 = (byte *)(param_1 + -1);
    iVar1 = 0;
    do {
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, rate[%d]=%u\n",&_LC2,&_LC2,"rtw_get_cckrate_size",iVar1,pbVar2[1]);
      }
      pbVar2 = pbVar2 + 1;
    } while ((((*pbVar2 & 0x7f) < 0x17) && ((0x400814U >> (*pbVar2 & 0x7f) & 1) != 0)) &&
            (iVar1 = iVar1 + 1, param_2 != iVar1));
  }
  return iVar1;
}
