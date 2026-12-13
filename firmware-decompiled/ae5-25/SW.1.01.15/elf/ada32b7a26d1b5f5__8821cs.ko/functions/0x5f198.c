// 功能：功能未能确认；可见对 memmove、skb_trim 的调用。
// 名称：FUN_0005f198
// 地址：0x5f198
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f198(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__src;
  void *pvVar2;
  size_t __n;
  size_t extraout_r2;
  uint uVar3;
  uint extraout_r3;

  __src = (void *)((int)param_2 + param_3);
  pvVar2 = *(void **)(param_1 + 0x9c);
  if (pvVar2 < __src) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (uVar3 < param_3) {
      uVar1 = 0xffffffff;
    }
    else if (pvVar2 < __src) {
      uVar1 = 0xffffffff;
    }
    else {
      __n = (int)pvVar2 - (int)__src;
      if (0 < (int)__n) {
        memmove(param_2,__src,__n);
        __n = extraout_r2;
        uVar3 = extraout_r3;
      }
      skb_trim(param_1,*(int *)(param_1 + 0x54) - param_3,__n,uVar3,param_4);
      uVar1 = 0;
    }
  }
  return uVar1;
}
