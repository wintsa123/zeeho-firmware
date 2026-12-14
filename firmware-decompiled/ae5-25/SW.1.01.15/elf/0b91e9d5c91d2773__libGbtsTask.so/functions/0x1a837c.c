// 功能：实现 CsrBtCmPropgateReadRemoteVersionEvents：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateReadRemoteVersionEvents
// 地址：0x1a837c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateReadRemoteVersionEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;

  iVar7 = __stack_chk_guard;
  uVar11 = 0xc;
  bVar1 = *(byte *)(param_3 + 4);
  if (bVar1 != 0) {
    uVar11 = 0;
  }
  uVar10 = *(undefined4 *)(param_3 + 0xc);
  uVar3 = *(undefined1 *)(param_3 + 0x18);
  uVar5 = *(undefined2 *)(param_3 + 0x1a);
  uVar6 = *(undefined2 *)(param_3 + 0x1c);
  uVar4 = *(undefined1 *)(param_3 + 0x10);
  uVar2 = *(undefined2 *)(param_3 + 0x12);
  puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar8 = __stack_chk_guard;
  *(undefined1 *)(puVar9 + 4) = uVar4;
  puVar9[5] = uVar2;
  *(undefined4 *)(puVar9 + 2) = uVar10;
  *(undefined1 *)(puVar9 + 6) = uVar3;
  puVar9[7] = uVar5;
  puVar9[8] = uVar6;
  puVar9[9] = (ushort)bVar1;
  puVar9[10] = uVar11;
  *puVar9 = 0x8733;
  if (iVar7 != iVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar9);
  return;
}
