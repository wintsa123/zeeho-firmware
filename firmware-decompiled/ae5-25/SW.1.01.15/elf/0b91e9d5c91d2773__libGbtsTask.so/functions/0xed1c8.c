// 功能：读取 last_addr。
// 名称：read_last_addr
// 地址：0xed1c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_last_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_32;
  undefined1 auStack_30 [20];
  int local_1c;

  local_38 = 0;
  local_34 = 0;
  local_1c = __stack_chk_guard;
  local_32 = 0;
  iVar1 = config_read("lastaddr",auStack_30,0x14);
  if (iVar1 != 0) {
    iVar1 = str_to_addr(param_1,auStack_30);
    if (iVar1 == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %s","read_last_addr",auStack_30);
        goto LAB_000ed1fc;
      }
    }
    else {
      iVar2 = CsrBtBdAddrEq(&local_38,param_1);
      if (iVar2 == 0) goto LAB_000ed1fc;
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        iVar1 = 0;
        __android_log_print(6,&DAT_002fd634,"%s last addr is 00:00:00:00:00:00","read_last_addr");
        goto LAB_000ed1fc;
      }
    }
  }
  iVar1 = 0;
LAB_000ed1fc:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
