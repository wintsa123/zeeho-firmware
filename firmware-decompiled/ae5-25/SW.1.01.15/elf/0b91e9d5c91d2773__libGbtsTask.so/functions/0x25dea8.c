// 功能：功能未能确认；函数体调用了 FUN_0025dcec。
// 名称：dm_sm_get_device_link_key
// 地址：0x25dea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_get_device_link_key(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined1 *puVar4;

  iVar1 = __stack_chk_guard;
  piVar3 = (int *)FUN_0025dcec();
  if ((*piVar3 == 0) || (puVar4 = *(undefined1 **)(*piVar3 + 0x1c), puVar4 == (undefined1 *)0x0)) {
    uVar2 = 0xfe;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = puVar4 + 2;
    }
    uVar2 = *puVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
