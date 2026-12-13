// 功能：功能未能确认；可见对 plist_add、hrtimer_start_range_ns 的调用。
// 名称：futex_wait_queue_me
// 地址：0xc04502d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void futex_wait_queue_me(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;

  **(undefined4 **)(((uint)&iStack_28 & 0xffffe000) + 0xc) = 1;
  piVar2 = param_2 + 3;
  iVar1 = *(int *)(*(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc) + 0x20);
  if (99 < iVar1) {
    iVar1 = 100;
  }
  *param_2 = iVar1;
  param_2[4] = (int)piVar2;
  param_2[1] = (int)(param_2 + 1);
  param_2[2] = (int)(param_2 + 1);
  param_2[3] = (int)piVar2;
  plist_add(param_2,param_1 + 4);
  param_2[5] = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
  if (param_3 == 0) {
    if (piVar2 == (int *)param_2[3]) goto LAB_c045038e;
  }
  else {
    iStack_28 = *(uint *)(param_3 + 0x10) - *(uint *)(param_3 + 0x18);
    uStack_20 = 0;
    iStack_24 = (*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x1c)) -
                (uint)(*(uint *)(param_3 + 0x10) < *(uint *)(param_3 + 0x18));
    hrtimer_start_range_ns(param_3);
    if ((piVar2 == (int *)param_2[3]) || (*(int *)(param_3 + 0x30) == 0)) {
LAB_c045038e:
      **(undefined4 **)(((uint)&iStack_28 & 0xffffe000) + 0xc) = 0;
      return;
    }
  }
  iVar1 = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x40000000;
  schedule();
  iVar1 = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xbfffffff;
  if (_DAT_c083fdc0 == 0) {
    **(undefined4 **)(((uint)&iStack_28 & 0xffffe000) + 0xc) = 0;
    return;
  }
  iVar1 = freezing_slow_path();
  if (iVar1 != 0) {
    __refrigerator(0);
  }
  **(undefined4 **)(((uint)&iStack_28 & 0xffffe000) + 0xc) = 0;
  return;
}
