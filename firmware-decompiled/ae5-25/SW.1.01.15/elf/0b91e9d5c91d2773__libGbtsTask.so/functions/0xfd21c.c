// 功能：实现 mapcGetMessageList：输出日志或调试信息；调用 FUN_000fbfb0、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "Transferring message information...with SRMP:…"，并访问全局量 DAT_00300210，根据条件分支处理。
// 名称：mapcGetMessageList
// 地址：0xfd21c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcGetMessageList(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;

  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)(param_1 + 2) = 5;
  iVar3 = __stack_chk_guard;
  FUN_000fbfb0();
  *(undefined1 *)((int)param_1 + 0xbd) = 1;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x38);
  uVar1 = param_1[0x34];
  uVar2 = param_1[0x35];
  uVar7 = *(undefined4 *)(param_1 + 0x36);
  *puVar4 = 10;
  puVar4[4] = uVar1;
  *(undefined4 *)(puVar4 + 2) = uVar7;
  puVar4[5] = uVar2;
  *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_1 + 0x3a);
  *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(param_1 + 0x3c);
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_1 + 0x3e);
  *(undefined4 *)(puVar4 + 0xe) = uVar7;
  *(undefined1 *)(puVar4 + 0x10) = *(undefined1 *)(param_1 + 0x42);
  uVar7 = *(undefined4 *)(param_1 + 0x46);
  *(undefined4 *)(puVar4 + 0x12) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(puVar4 + 0x14) = uVar7;
  *(undefined1 *)(puVar4 + 0x16) = *(undefined1 *)(param_1 + 0x48);
  uVar7 = *(undefined4 *)(param_1 + 0x4a);
  *(undefined4 *)(puVar4 + 0x1a) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(puVar4 + 0x18) = uVar7;
  *(undefined1 *)((int)puVar4 + 0x2d) = *(undefined1 *)(param_1 + 0x5e);
  CsrSchedMessagePut(*param_1,300,puVar4);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
    if (*(char *)(param_1 + 0x5e) == '\0') {
      puVar6 = &DAT_00300210;
    }
    else {
      puVar6 = &DAT_0030020c;
    }
    __android_log_print(6,&DAT_002fd634,"Transferring message information...with SRMP: %s\n",puVar6)
    ;
  }
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x46) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
