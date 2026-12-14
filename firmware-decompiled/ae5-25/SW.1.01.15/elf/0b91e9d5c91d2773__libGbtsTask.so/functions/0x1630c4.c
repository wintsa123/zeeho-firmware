// 功能：实现 CsrBtAvGetStreamChannelInfoReqHandler：查询、读取或获取所需数据；调用 CsrSchedTimerSet、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 DAT_000f4240、DAT_00162aa9，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvGetStreamChannelInfoReqHandler
// 地址：0x1630c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvGetStreamChannelInfoReqHandler(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  short sVar8;
  short sVar9;

  iVar1 = __stack_chk_guard;
  uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x774) + 2);
  if (uVar5 < 4) {
    iVar7 = param_1 + uVar5 * 0x1bc;
    iVar4 = (uint)*(byte *)(iVar7 + 0x1b3) * 0x38 + param_1;
    if ((*(int *)(iVar4 + 0x6f8) == 3) && (*(int *)(iVar7 + 400) - 6U < 3)) {
      sVar8 = *(short *)(iVar4 + 0x71c);
      sVar9 = *(short *)(iVar7 + 0x1ac);
      if (sVar8 == -1 || sVar9 == 0) {
        if (*(int *)(iVar7 + 0x1a0) == 0) {
          uVar3 = CsrSchedTimerSet(&DAT_000f4240,&DAT_00162aa9,uVar5,param_1);
          *(undefined4 *)(iVar7 + 0x1a0) = uVar3;
        }
        if (iVar1 == __stack_chk_guard) {
          return;
        }
        goto LAB_001631a4;
      }
      uVar6 = 0x8000;
    }
    else {
      sVar8 = -1;
      sVar9 = 0;
      uVar6 = 0x8006;
    }
  }
  else {
    sVar8 = -1;
    sVar9 = 0;
    uVar6 = 0x8001;
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(10);
  iVar4 = __stack_chk_guard;
  puVar2[3] = uVar6;
  puVar2[2] = sVar9;
  puVar2[1] = sVar8;
  *puVar2 = 0x8024;
  puVar2[4] = 0x14;
  if (iVar1 == iVar4) {
    CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x78e),0x11a,puVar2);
    return;
  }
LAB_001631a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
