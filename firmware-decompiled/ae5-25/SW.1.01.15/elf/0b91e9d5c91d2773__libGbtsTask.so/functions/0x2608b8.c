// 功能：实现 Send_DM_Extended_Inquiry_Result：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：Send_DM_Extended_Inquiry_Result
// 地址：0x2608b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_DM_Extended_Inquiry_Result(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x3c);
  *puVar3 = 0x15;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(param_1 + 2);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined4 *)(puVar3 + 8) = uVar5;
  *(undefined4 *)(puVar3 + 10) = uVar6;
  *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(puVar3 + 0xe) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar3 + 0x10) = uVar4;
  *(undefined4 *)(puVar3 + 0x12) = uVar5;
  *(undefined4 *)(puVar3 + 0x14) = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(puVar3 + 0x16) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(puVar3 + 0x18) = uVar4;
  *(undefined4 *)(puVar3 + 0x1a) = uVar5;
  *(undefined4 *)(puVar3 + 0x1c) = uVar6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
