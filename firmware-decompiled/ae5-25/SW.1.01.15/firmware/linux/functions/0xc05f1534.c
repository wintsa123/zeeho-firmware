// 功能：解析调速器名称：对 performance/powersave 直接映射为对应模式，否则加锁在调速器链表中查找，必要时 request_module 加载模块。
// 名称：cpufreq_parse_governor
// 地址：0xc05f1534
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_parse_governor(char *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(_DAT_c084af30 + 0x20) != 0) {
    iVar1 = strncasecmp(param_1,"performance",0x10);
    if (iVar1 == 0) {
      *param_2 = 2;
      return 0;
    }
    iVar1 = strncasecmp(param_1,"powersave",0x10);
    if (iVar1 == 0) {
      *param_2 = 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
    return uVar2;
  }
  mutex_lock(&DAT_c082c24c);
  iVar1 = find_governor(param_1);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c082c24c);
    iVar1 = __request_module(1,"cpufreq_%s",param_1);
    mutex_lock(&DAT_c082c24c);
    if ((iVar1 != 0) || (iVar1 = find_governor(param_1), iVar1 == 0)) {
      uVar2 = 0xffffffea;
      goto LAB_c05f1594;
    }
  }
  uVar2 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
    uVar2 = 0;
  }
LAB_c05f1594:
  mutex_unlock(&DAT_c082c24c);
  return uVar2;
}
