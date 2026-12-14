// 功能：实现 CsrBtPacPullvCardEntryCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacPullvCardEntryCfmSend
// 地址：0x1528ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullvCardEntryCfmSend(undefined2 *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined1 *)(puVar3 + 1) = param_2;
  *puVar3 = 0x8009;
  uVar6 = *(undefined4 *)((int)param_1 + 0x41);
  uVar5 = *(undefined4 *)((int)param_1 + 0x45);
  uVar4 = *(undefined4 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)puVar3 + 3) = *(undefined4 *)((int)param_1 + 0x3d);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)((int)puVar3 + 7) = uVar6;
  *(undefined4 *)((int)puVar3 + 0xb) = uVar5;
  *(undefined4 *)((int)puVar3 + 0xf) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x122,puVar3);
  return;
}
