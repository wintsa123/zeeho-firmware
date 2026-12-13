// 功能：功能未能确认；可见对 func_0x00010df8、__kmalloc 的调用。
// 名称：cfg80211_stop_iface
// 地址：0x10e4c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_stop_iface(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    piVar1 = (int *)__kmalloc(0x2c,param_3 | 0x8000,param_3,param_3 << 0x1f,param_4);
  }
  else {
    piVar1 = (int *)kmem_cache_alloc(_DAT_0003a210);
  }
  if (piVar1 != (int *)0x0) {
    piVar1[2] = 4;
    disableIRQinterrupts();
    piVar2 = *(int **)(param_2 + 0x88);
    *(int **)(param_2 + 0x88) = piVar1;
    *piVar1 = param_2 + 0x84;
    piVar1[1] = (int)piVar2;
    *piVar2 = (int)piVar1;
    queue_work_on(1,cfg80211_wq,param_1 + -0x70);
  }
  return;
}
