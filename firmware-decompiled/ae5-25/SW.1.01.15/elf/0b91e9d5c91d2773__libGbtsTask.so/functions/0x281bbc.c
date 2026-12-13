// 功能：功能未能确认。
// 名称：rfc_validate_msc_params
// 地址：0x281bbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_validate_msc_params(uint param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if ((-1 < param_2 << 0x1e) || ((param_1 & 0x800) != 0)) {
    bVar1 = *param_3;
    if ((bVar1 < 0x80) && ((int)((uint)bVar1 << 0x1f) < 0)) {
      *param_3 = bVar1 << 1 | 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
