// 功能：实现 CsrBtCmCancelReadRemoteNameReqHandler：查询、读取或获取所需数据；调用 block、cancelDmMsg、CsrBtCmReadRemoteNameCfmSend、CsrBtBdAddrEq、CsrPmemAlloc，操作全局量 LAB_001a0986、LAB_001a09e6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmCancelReadRemoteNameReqHandler
// 地址：0x1a0960
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288690) */
/* WARNING: Removing unreachable block (ram,0x0028869c) */

void CsrBtCmCancelReadRemoteNameReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = *param_1;
  if ((char)param_1[6] == '\0') {
    sVar6 = *(short *)(iVar7 + 2);
LAB_001a0986:
    iVar3 = cancelDmMsg(param_1,1,sVar6,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8));
    if (iVar3 != 0) {
      CsrBtCmReadRemoteNameCfmSend
                (param_1,*(undefined2 *)(iVar7 + 2),*(undefined4 *)(iVar7 + 4),
                 *(undefined4 *)(iVar7 + 8),3,0xc);
    }
  }
  else {
    iVar2 = CsrBtBdAddrEq(param_1 + 0x3a,(undefined4 *)(iVar7 + 4));
    iVar3 = __stack_chk_guard;
    sVar6 = *(short *)(iVar7 + 2);
    if ((iVar2 == 0) || ((short)param_1[4] != sVar6)) goto LAB_001a0986;
    if (*(char *)((int)param_1 + 0xe1) != '\0') {
      if (iVar1 == __stack_chk_guard) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 3) = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        *(undefined1 *)((int)puVar4 + 5) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined1 *)((int)puVar4 + 7) = 0;
        *(undefined1 *)(puVar4 + 4) = 0;
        *(undefined1 *)((int)puVar4 + 9) = 0;
        *(undefined1 *)(puVar4 + 5) = 0;
        *(undefined1 *)((int)puVar4 + 0xb) = 0;
        *puVar4 = 0x41a;
        uVar5 = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(puVar4 + 4) = uVar5;
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrSchedMessagePut(DM_IFACEQUEUE,4);
        return;
      }
      goto LAB_001a09e6;
    }
    *(undefined1 *)((int)param_1 + 0xe2) = 1;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001a09e6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
