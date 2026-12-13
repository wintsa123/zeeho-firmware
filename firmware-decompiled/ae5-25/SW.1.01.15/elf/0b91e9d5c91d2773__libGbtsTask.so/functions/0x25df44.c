// 功能：功能未能确认；函数体调用了 FUN_0025deec。
// 名称：dm_sm_get_diversifier
// 地址：0x25df44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_get_diversifier(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  ushort local_10 [2];
  int local_c;

  local_c = __stack_chk_guard;
  iVar2 = FUN_0025deec(local_10,3,param_1);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = local_10[0] & 0x3fff;
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
