// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：mapcSetNotificationFilter
// 地址：0xfd4a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcSetNotificationFilter(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"\nSetting Notification filter notifymask 0x%04x...\n",
                        *(undefined4 *)(param_2 + 0x56));
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_2 + 0x56);
  *puVar3 = 0x1d;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_2,300,puVar3);
  return;
}
