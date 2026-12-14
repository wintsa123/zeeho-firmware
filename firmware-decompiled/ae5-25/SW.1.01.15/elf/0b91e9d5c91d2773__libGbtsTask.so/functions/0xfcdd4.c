// 功能：实现 mapcPushMessage：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrTimeGet、CsrPmemAlloc，使用字符串 "%s not target to put"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：mapcPushMessage
// 地址：0xfcdd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mapcPushMessage(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  if (**(char **)(param_2 + 0xc) == '\0') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s not target to put","mapcPushMessage");
    }
    uVar5 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = 2;
    *(undefined4 *)(param_2 + 4) = uVar5;
  }
  else {
    *(undefined1 *)(param_2 + 0xe) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_2 + 2) = 5;
    uVar5 = CsrTimeGet();
    *(undefined4 *)(param_2 + 0x2e) = uVar5;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"Started transfer of \'%s\'...\n",
                          *(undefined4 *)(param_2 + 0xc));
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar6 = *(undefined4 *)(param_2 + 0x36);
    uVar5 = *(undefined4 *)(param_2 + 0x26);
    *puVar4 = 0xf;
    *(undefined4 *)(puVar4 + 2) = uVar6;
    *(undefined4 *)(puVar4 + 4) = uVar5;
    *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(param_2 + 0x66);
    *(undefined1 *)((int)puVar4 + 0xd) = *(undefined1 *)((int)param_2 + 0xcd);
    *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(param_2 + 0x5f);
    uVar1 = *param_2;
    *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 0x4a);
    CsrSchedMessagePut(uVar1,300,puVar4);
    *(undefined4 *)(param_2 + 0x36) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
