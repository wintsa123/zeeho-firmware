// 功能：实现 CsrBtCmDmSyncConnectCompleteRfcHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmStoreDownstreamEScoParms、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSyncConnectCompleteRfcHandler
// 地址：0x1b42b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncConnectCompleteRfcHandler(undefined2 *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  CsrBtCmStoreDownstreamEScoParms
            (param_1 + 0x56,1,*(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),
             *(undefined1 *)(param_2 + 0x16),*(undefined2 *)(param_2 + 0x18),
             *(undefined2 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1c),
             *(undefined1 *)(param_2 + 8));
  puVar5 = (undefined2 *)CsrPmemAlloc(0x1c);
  uVar7 = *(undefined4 *)(param_1 + 4);
  *puVar5 = 0x8007;
  *(undefined4 *)(puVar5 + 2) = uVar7;
  *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(param_1 + 0x60);
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined1 *)(puVar5 + 8) = *(undefined1 *)(param_2 + 0x1c);
    *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(param_2 + 0x14);
    puVar5[6] = *(undefined2 *)(param_2 + 0x18);
    *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(param_2 + 0x15);
    puVar5[7] = *(undefined2 *)(param_2 + 0x1a);
    uVar2 = *(undefined1 *)(param_2 + 0x16);
    puVar5[0xb] = 0;
    puVar5[0xc] = 0xc;
    *(undefined1 *)(puVar5 + 5) = uVar2;
    uVar6 = *(undefined2 *)(param_2 + 6);
    puVar5[9] = uVar6;
  }
  else {
    uVar6 = 0xffff;
    puVar5[9] = 0xffff;
    *(undefined1 *)(puVar5 + 8) = 0;
    *(undefined1 *)(puVar5 + 4) = 0;
    puVar5[6] = 0;
    *(undefined1 *)((int)puVar5 + 9) = 0;
    puVar5[7] = 0;
    *(undefined1 *)(puVar5 + 5) = 0;
    bVar1 = *(byte *)(param_2 + 8);
    puVar5[0xc] = 0;
    puVar5[0xb] = (ushort)bVar1;
  }
  iVar4 = __stack_chk_guard;
  param_1[0x57] = uVar6;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x104,puVar5);
  return;
}
