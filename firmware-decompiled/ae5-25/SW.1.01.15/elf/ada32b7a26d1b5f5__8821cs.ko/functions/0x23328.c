// 功能：实现 rtw_get_cckrate_size：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: %s, rate[%d]=%u "，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_cckrate_size
// 地址：0x23328
// 组件：8821cs.ko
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
