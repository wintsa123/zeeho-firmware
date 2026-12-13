// 功能：功能未能确认；可见对 tbdaddr_copy_from_bd_addr、tbdaddr_eq 的调用。
// 名称：tbdaddr_eq_bd_addr
// 地址：0x259848
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_eq_bd_addr(undefined4 param_1)

{
  undefined1 auStack_20 [12];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_bd_addr(auStack_20);
  tbdaddr_eq(param_1,auStack_20);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
