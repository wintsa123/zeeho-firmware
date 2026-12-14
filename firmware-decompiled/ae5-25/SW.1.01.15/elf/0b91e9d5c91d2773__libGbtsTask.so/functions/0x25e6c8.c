// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s link_policy_settings:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0025e6c8
// 地址：0x25e6c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025e6c8(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s link_policy_settings:0x%x","send_hci_write_lp_settings",
                        param_2);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  uVar4 = param_1[1];
  *(undefined4 *)(puVar3 + 4) = *param_1;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined1 *)(puVar3 + 1) = param_3;
  iVar2 = __stack_chk_guard;
  puVar3[8] = (short)param_2;
  *puVar3 = 0xa0d;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci_with_handle(puVar3);
  return;
}
