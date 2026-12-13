// 功能：功能未能确认；可见对 hfp_get_connection_addr_by_index、addr_to_str 的调用。
// 名称：FUN_0002787c
// 地址：0x2787c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002787c(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  iVar2 = 0;
  local_1c = __stack_chk_guard;
  do {
    local_34 = 0;
    local_30 = 0;
    local_2e = 0;
    iVar1 = hfp_get_connection_addr_by_index(iVar2,&local_34);
    if (iVar1 != 0) {
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      iVar1 = addr_to_str(&local_2c,&local_34);
      if (iVar1 == 0) break;
      FUN_00027804(&local_2c);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
