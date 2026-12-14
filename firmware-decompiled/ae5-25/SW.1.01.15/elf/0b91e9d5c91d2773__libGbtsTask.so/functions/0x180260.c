// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrBtSppMessagePut，使用字符串 "csrBtSppConnectIndSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00180260
// 地址：0x180260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00180260(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
                 undefined2 param_9,undefined2 param_10)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppConnectIndSend");
  }
  *(undefined1 *)(param_1 + 0x2e) = 0;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x28);
  *puVar4 = 0x8004;
  *(undefined4 *)(puVar4 + 2) = param_2;
  *(undefined4 *)(puVar4 + 4) = param_3;
  puVar4[6] = param_1[2];
  uVar1 = *(undefined1 *)(param_1 + 0x17);
  *(undefined1 *)(puVar4 + 9) = param_5;
  puVar4[8] = param_4;
  *(undefined1 *)(puVar4 + 7) = uVar1;
  *(undefined4 *)(puVar4 + 10) = param_6;
  *(undefined4 *)(puVar4 + 0xc) = param_7;
  puVar4[0xe] = param_8;
  puVar4[0xf] = param_9;
  puVar4[0x10] = param_10;
  *(undefined4 *)(puVar4 + 0x12) = 0;
  CsrBtSppMessagePut(*param_1,puVar4);
  *(undefined1 *)(param_1 + 0x4f) = 0;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
