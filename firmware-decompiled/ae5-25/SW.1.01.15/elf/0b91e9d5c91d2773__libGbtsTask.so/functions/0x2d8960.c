// 功能：实现 CsrBtGattConnFsmPeripheralTimeoutQueued：执行同步、等待或加解锁操作；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002d5874、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmPeripheralTimeoutQueued
// 地址：0x2d8960
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPeripheralTimeoutQueued(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmPeripheralTimeoutQueued");
  }
  FUN_002d5874(param_1,param_2,0x808);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattConnFsmTimeoutQueued(param_1,param_2);
  return;
}
