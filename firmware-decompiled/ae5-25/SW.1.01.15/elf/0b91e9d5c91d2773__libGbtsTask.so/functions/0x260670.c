// 功能：实现 Send_Return_Link_Keys_Complete：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Send_Return_Link_Keys_Complete
// 地址：0x260670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Send_Return_Link_Keys_Complete(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x30);
  *puVar3 = 0x11;
  bVar4 = *(byte *)(param_1 + 2);
  if (9 < bVar4) {
    bVar4 = 10;
  }
  *(byte *)(puVar3 + 2) = bVar4;
  puVar2 = (undefined4 *)(puVar3 + 4);
  puVar8 = (undefined4 *)(param_1 + 4);
  do {
    puVar7 = puVar8;
    puVar6 = puVar2;
    puVar8 = puVar7 + 4;
    uVar10 = puVar7[1];
    uVar9 = puVar7[2];
    uVar5 = puVar7[3];
    *puVar6 = *puVar7;
    puVar6[1] = uVar10;
    puVar6[2] = uVar9;
    puVar6[3] = uVar5;
    puVar2 = puVar6 + 4;
  } while (puVar8 != (undefined4 *)(param_1 + 0x24));
  uVar5 = puVar7[5];
  puVar6[4] = *puVar8;
  puVar6[5] = uVar5;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
