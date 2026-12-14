// 功能：实现 CsrBtAvGetChannelInfoReqHandler：查询、读取或获取所需数据；调用 CsrSchedTimerSet、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_0016304e、DAT_000f4240，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvGetChannelInfoReqHandler
// 地址：0x162fec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvGetChannelInfoReqHandler(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar6 = *(int *)(*(int *)(param_1 + 0x774) + 4);
  if (*(int *)(param_1 + 0x714) == iVar6) {
    iVar6 = 0;
LAB_0016304e:
    iVar7 = iVar6 * 0x38 + param_1;
    sVar1 = *(short *)(iVar7 + 0x71c);
    sVar2 = *(short *)(iVar7 + 0x71e);
    if (sVar1 == -1 || sVar2 == 0) {
      if (*(int *)(iVar7 + 0x710) == 0) {
        uVar5 = CsrSchedTimerSet(&DAT_000f4240,&DAT_00162a55,iVar6,param_1);
        *(undefined4 *)(iVar7 + 0x710) = uVar5;
      }
      if (iVar3 == __stack_chk_guard) {
        return;
      }
      goto LAB_001630b4;
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(10);
    puVar4[1] = sVar1;
    puVar4[2] = sVar2;
    *puVar4 = 0x8024;
    puVar4[4] = 0x14;
    puVar4[3] = 0x8000;
  }
  else {
    if (*(int *)(param_1 + 0x74c) == iVar6) {
      iVar6 = 1;
      goto LAB_0016304e;
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(10);
    *puVar4 = 0x8024;
    puVar4[4] = 0x14;
    puVar4[3] = 0x8006;
  }
  if (iVar3 == __stack_chk_guard) {
    CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x78e),0x11a,puVar4);
    return;
  }
LAB_001630b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
