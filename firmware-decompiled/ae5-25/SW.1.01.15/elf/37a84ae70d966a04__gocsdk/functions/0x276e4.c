// 功能：功能未能确认；可见对 hfp_get_connection_addr_by_index、read_name_by_addr 的调用。
// 名称：FUN_000276e4
// 地址：0x276e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000276e4(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined2 local_9e;
  char local_9c [128];
  int local_1c;

  iVar2 = 0;
  local_1c = __stack_chk_guard;
  do {
    local_a4 = 0;
    local_a0 = 0;
    local_9e = 0;
    iVar1 = hfp_get_connection_addr_by_index(iVar2,&local_a4);
    if (iVar1 != 0) {
      memset(local_9c,0,0x80);
      read_name_by_addr(&local_a4,local_9c,0x80);
      if (local_9c[0] == '\0') break;
      FUN_00027660(&local_a4,local_9c);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
