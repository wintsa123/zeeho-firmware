// 功能：功能未能确认；函数体调用了 FUN_0005f930、FUN_0005f908。
// 名称：FUN_0005f9b0
// 地址：0x5f9b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005f9b0(void)

{
  undefined4 extraout_s0;
  float fVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = __stack_chk_guard;
  FUN_0005f930();
  local_18 = extraout_s0;
  local_14 = extraout_s1;
  local_10 = extraout_s2;
  fVar1 = (float)FUN_0005f908(&local_18,&local_18);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar1 < 1e-06);
  }
  return;
}
