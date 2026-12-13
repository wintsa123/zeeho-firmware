// 功能：功能未能确认；可见对 __kmalloc、mmiocpy 的调用。
// 名称：match_number
// 地址：0xc05369d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 match_number(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  void *__dest;
  undefined4 uVar1;
  size_t __n;
  undefined4 uVar2;
  void *pvStack_1c;

  __n = param_1[1] - *param_1;
  __dest = (void *)__kmalloc(__n + 1,0x24000c0);
  if (__dest == (void *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    mmiocpy(__dest,(void *)*param_1,__n);
    uVar2 = 0;
    *(undefined1 *)((int)__dest + __n) = 0;
    uVar1 = simple_strtol(__dest,&pvStack_1c,param_3);
    if (pvStack_1c == __dest) {
      uVar2 = 0xffffffea;
    }
    else {
      *param_2 = uVar1;
    }
    kfree(__dest);
  }
  return uVar2;
}
