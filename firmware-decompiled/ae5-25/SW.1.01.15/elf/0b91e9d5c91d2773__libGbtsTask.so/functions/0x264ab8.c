// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264ab8
// 地址：0x264ab8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264ab8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar4 = param_1[1];
  *(undefined4 *)(puVar3 + 2) = *param_1;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar4 = param_2[2];
  *(undefined4 *)(puVar3 + 0xc) = param_2[3];
  *puVar3 = 0x40b;
  *(undefined1 *)(puVar3 + 1) = 4;
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 6) = uVar5;
  *(undefined4 *)(puVar3 + 8) = uVar6;
  *(undefined4 *)(puVar3 + 10) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar3);
  return;
}
