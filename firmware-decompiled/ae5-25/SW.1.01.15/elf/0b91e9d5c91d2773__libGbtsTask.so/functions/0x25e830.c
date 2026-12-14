// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、dm_acl_send_to_hci_with_handle，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025e830
// 地址：0x25e830
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025e830(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  uVar4 = param_1[1];
  *(undefined4 *)(iVar3 + 8) = *param_1;
  *(undefined4 *)(iVar3 + 0xc) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_send_to_hci_with_handle(iVar3,0x804);
  return;
}
