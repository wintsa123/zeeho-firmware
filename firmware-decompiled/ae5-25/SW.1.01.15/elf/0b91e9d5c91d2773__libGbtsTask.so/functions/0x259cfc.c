// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "send_dm_sync_disconnect_cfm"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00259cfc
// 地址：0x259cfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259cfc(undefined2 *param_1,int *param_2,undefined1 param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"send_dm_sync_disconnect_cfm");
  }
  iVar5 = *param_2;
  *puVar4 = 0x2c4;
  uVar1 = *(undefined2 *)(iVar5 + 4);
  uVar2 = *(undefined2 *)(iVar5 + 6);
  *(undefined1 *)(puVar4 + 4) = param_3;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  iVar5 = __stack_chk_guard;
  puVar4[3] = *param_1;
  uVar6 = param_4[1];
  *(undefined4 *)(puVar4 + 6) = *param_4;
  *(undefined4 *)(puVar4 + 8) = uVar6;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage(puVar4);
  return;
}
