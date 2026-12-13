// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_000c0b28
// 地址：0xc0b28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0b28(int param_1,int *param_2)

{
  void *__dest;
  void *__src;
  int iVar1;

  __dest = (void *)FUN_000c45b4(param_1,*param_2);
  if (__dest == (void *)0x0) {
    return;
  }
  iVar1 = *param_2;
  __src = (void *)(*(byte *)((int)__dest + 1) + 2 + (int)__dest);
  *param_2 = (iVar1 + -2) - (uint)*(byte *)((int)__dest + 1);
  memmove(__dest,__src,(iVar1 + param_1) - (int)__src);
  return;
}
