// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrMblkMap 的调用。
// 名称：SIG_ReadGetInfoType
// 地址：0x26e8b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_ReadGetInfoType(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  if ((*(int *)(param_1 + 8) == 0) || (iVar1 = CsrMblkGetLength(), iVar1 != 6)) {
    uVar2 = 0;
  }
  else {
    local_18 = CsrMblkMap(*(undefined4 *)(param_1 + 8),4,2);
    uVar2 = read_uint16(&local_18);
    CsrMblkUnmap(*(undefined4 *)(param_1 + 8),local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
