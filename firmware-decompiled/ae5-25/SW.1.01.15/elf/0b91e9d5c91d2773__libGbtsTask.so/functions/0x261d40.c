// 功能：功能未能确认；可见对 MCB_DeviceReady、CsrPmemAlloc 的调用。
// 名称：LYM_Buffer_Size_Ind
// 地址：0x261d40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_Buffer_Size_Ind(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  LYMCB._4_2_ = *param_1;
  LYMCB._8_2_ = param_1[2];
  LYMCB._10_2_ = 0;
  LYMCB._6_2_ = LYMCB._4_2_;
  if (((byte)LYMCB[0x1a] & 0x1f | 8) == 0xf) {
    LYMCB._26_2_ = LYMCB._26_2_ | 0x18;
    MCB_DeviceReady();
    iVar2 = __stack_chk_guard;
    if (am_phandle != -1) {
      if (iVar1 == __stack_chk_guard) {
        puVar3 = (undefined2 *)CsrPmemAlloc(8);
        iVar1 = __stack_chk_guard;
        *puVar3 = 0x340;
        puVar3[2] = 0x400;
        puVar3[3] = 0;
        if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        DM_SendMessageAMphandle();
        return;
      }
      goto LAB_00261dae;
    }
  }
  else {
    LYMCB._26_2_ = LYMCB._26_2_ | 8;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00261dae:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
