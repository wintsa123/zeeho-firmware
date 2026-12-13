// 功能：功能未能确认；可见对 mutex_lock、vunmap 的调用。
// 名称：gckOS_UnmapPhysical
// 地址：0xc056c82c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_UnmapPhysical(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;

  if (param_3 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) != 0) {
    mutex_lock();
  }
  for (puVar2 = *(uint **)(param_1 + 0x10); puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[10]) {
    uVar1 = *puVar2;
    if ((uVar1 != 0 && uVar1 <= param_2) && (param_2 < uVar1 + puVar2[3] * 0x1000))
    goto LAB_c056c86a;
  }
  vunmap(param_2 & 0xfffff000);
LAB_c056c86a:
  if (*(int *)(param_1 + 8) != 0) {
    mutex_unlock();
  }
  return 0;
}
