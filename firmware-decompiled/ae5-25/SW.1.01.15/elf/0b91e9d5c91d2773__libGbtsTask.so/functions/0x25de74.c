// 功能：功能未能确认；函数体调用了 FUN_0025dcec。
// 名称：dm_sm_is_device_present
// 地址：0x25de74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_is_device_present(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)FUN_0025dcec();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*piVar2 != 0);
  }
  return;
}
