// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264b20
// 地址：0x264b20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264b20(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *puVar2 = 0x40e;
  *(undefined1 *)(puVar2 + 1) = 4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
