// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、DM_SendMessage，使用字符串 "send_dm_sync_disconnect_ind"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00259d8c
// 地址：0x259d8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259d8c(short *param_1,int *param_2,undefined1 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"send_dm_sync_disconnect_ind");
  }
  if (*param_1 == -1) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
    iVar4 = *param_2;
    *puVar5 = 0x2c7;
    uVar1 = *(undefined2 *)(iVar4 + 4);
    uVar2 = *(undefined2 *)(iVar4 + 6);
    *(undefined1 *)(puVar5 + 4) = param_3;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    iVar4 = __stack_chk_guard;
    puVar5[3] = *param_1;
    uVar6 = param_4[1];
    *(undefined4 *)(puVar5 + 6) = *param_4;
    *(undefined4 *)(puVar5 + 8) = uVar6;
    if (iVar3 == iVar4) {
      DM_SendMessage(puVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
