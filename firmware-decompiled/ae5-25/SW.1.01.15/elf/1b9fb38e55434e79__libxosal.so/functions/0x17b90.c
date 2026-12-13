// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：hwmem_cache_clean
// 地址：0x17b90
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_cache_clean(void*, unsigned int) */

void hwmem_cache_clean(void *param_1,uint param_2)

{
  int param1;
  int *piVar1;
  void *local_18;
  uint uStack_14;

  if (DAT_0002a208 < 0) {
    puts("invalid gCachefd");
    return;
  }
  local_18 = param_1;
  uStack_14 = param_2;
  param1 = ioctl(DAT_0002a208,0x40084303,&local_18);
  if (param1 < 0) {
    piVar1 = __errno_location();
    printf("cache clean failed, ret=%d errno=%d\n",param1,*piVar1);
    return;
  }
  return;
}
