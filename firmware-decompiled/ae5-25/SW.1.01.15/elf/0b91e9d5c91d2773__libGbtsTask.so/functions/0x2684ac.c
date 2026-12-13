// 功能：功能未能确认；检查 *param_1 与掩码 0xff00ffff 按位与的结果是否为零。
// 名称：dm_amp_reserve_credit
// 地址：0x2684ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_amp_reserve_credit(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*param_1 & 0xff00ffff) == 0) {
    if (param_2 == 0) {
      iVar2 = 0x48bc78;
    }
    else {
      iVar2 = 0x48bc80;
    }
    if (*(ushort *)(iVar2 + 6) < *(ushort *)(iVar2 + 4)) {
      *(ushort *)(iVar2 + 6) = *(ushort *)(iVar2 + 6) + 1;
      *(undefined1 *)((int)param_1 + 3) = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
