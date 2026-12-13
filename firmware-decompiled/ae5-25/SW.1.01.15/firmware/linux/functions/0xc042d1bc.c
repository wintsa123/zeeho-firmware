// 功能：功能未能确认；可见对 kthread_data 的调用。
// 名称：current_is_workqueue_rescuer
// 地址：0xc042d1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool current_is_workqueue_rescuer(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  if ((((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1f0100) == 0) &&
      (*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0xc) << 0x1a < 0)) &&
     (uStack_8 = in_r3, iVar1 = kthread_data(), iVar1 != 0)) {
    return *(int *)(iVar1 + 0x54) != 0;
  }
  return false;
}
