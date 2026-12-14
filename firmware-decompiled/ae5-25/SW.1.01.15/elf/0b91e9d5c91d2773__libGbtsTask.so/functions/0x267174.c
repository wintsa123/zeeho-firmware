// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrMemDup、send_dm_sm_common、__stack_chk_fail、DM_SendMessage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00267174
// 地址：0x267174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00267174(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0x20);
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  *puVar2 = *param_1;
  puVar2[1] = uVar4;
  puVar2[3] = uVar6;
  puVar2[2] = uVar5;
  uVar4 = param_1[6];
  uVar5 = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = uVar4;
  *(undefined2 *)puVar2 = 0x3c1;
  *(undefined1 *)(puVar2 + 7) = param_2;
  puVar2[4] = uVar5;
  puVar3 = (undefined2 *)CsrMemDup(puVar2,0x20);
  *puVar3 = 0x3d4;
  send_dm_sm_common(puVar3,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage(puVar2);
  return;
}
