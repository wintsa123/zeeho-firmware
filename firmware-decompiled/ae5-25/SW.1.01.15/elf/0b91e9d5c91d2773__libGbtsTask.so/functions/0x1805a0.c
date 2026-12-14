// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001805a0
// 地址：0x1805a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001805a0(undefined2 *param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined2 param_6,undefined2 param_7,undefined1 param_8,
                 undefined1 param_9,undefined2 param_10,undefined2 param_11)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","csrBtSppAudioIndSend");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x16);
  if (*(char *)(param_1 + 6) == '\0') {
    *puVar4 = 0x8009;
  }
  else {
    *(undefined1 *)(param_1 + 6) = 0;
    *puVar4 = 0x800a;
  }
  uVar1 = param_1[2];
  puVar4[9] = param_10;
  puVar4[10] = param_11;
  puVar4[1] = uVar1;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x17);
  iVar3 = __stack_chk_guard;
  puVar4[7] = param_2;
  puVar4[5] = param_7;
  *(undefined1 *)(puVar4 + 6) = param_8;
  *(undefined1 *)((int)puVar4 + 5) = param_3;
  *(undefined1 *)((int)puVar4 + 7) = param_5;
  puVar4[4] = param_6;
  *(undefined1 *)(puVar4 + 3) = param_4;
  *(undefined1 *)(puVar4 + 8) = param_9;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar4);
  return;
}
