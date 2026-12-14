// 功能：实现 rtw_malloc2d：初始化、分配或创建对象并建立所需关联；调用 _rtw_zmalloc、printk，使用字符串 "%s%sRTW: %s: alloc memory fail! "，根据条件分支处理，包含循环遍历。
// 名称：rtw_malloc2d
// 地址：0x673fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int * rtw_malloc2d(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;

  piVar1 = (int *)_rtw_zmalloc(param_3 * param_2 * param_1 + param_1 * 4);
  if (piVar1 == (int *)0x0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: alloc memory fail!\n",&_LC0,&_LC0,"rtw_malloc2d");
    }
  }
  else if (0 < param_1) {
    piVar2 = piVar1;
    piVar4 = piVar1 + param_1;
    do {
      piVar3 = piVar2 + 1;
      *piVar2 = (int)piVar4;
      piVar4 = (int *)((int)piVar4 + param_3 * param_2);
      piVar2 = piVar3;
    } while (piVar3 != piVar1 + param_1);
  }
  return piVar1;
}
