// 功能：实现 CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler：查询、读取或获取所需数据；调用 block、CsrBtBdAddrEq、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler，操作全局量 LAB_0019b6a0，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler
// 地址：0x19b5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288b3c) */
/* WARNING: Removing unreachable block (ram,0x00288b46) */

void CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  void *__s;
  undefined4 uVar9;
  int iVar10;

  iVar6 = __stack_chk_guard;
  iVar10 = *param_1;
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    iVar7 = CsrBtBdAddrEq(param_1 + 0x2c,(undefined4 *)(iVar10 + 8));
    iVar5 = __stack_chk_guard;
    if ((iVar7 != 0) && (*(short *)((int)param_1 + 0x16) == 0x20)) {
      if (*(char *)(iVar10 + 4) == '\0') {
        uVar9 = *(undefined4 *)(iVar10 + 8);
        uVar2 = *(undefined1 *)(iVar10 + 0x10);
        uVar1 = *(undefined1 *)(iVar10 + 0x11);
        uVar3 = *(undefined1 *)(iVar10 + 0xc);
        uVar4 = *(undefined2 *)(iVar10 + 0xe);
        iVar5 = param_1[4];
        puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
        *(undefined1 *)(puVar8 + 1) = uVar2;
        *(undefined4 *)(puVar8 + 6) = uVar9;
        *(undefined1 *)(puVar8 + 8) = uVar3;
        puVar8[9] = uVar4;
        *(undefined1 *)((int)puVar8 + 3) = uVar1;
        puVar8[10] = 0;
        *puVar8 = 0x8600;
        puVar8[0xb] = 0xc;
        uVar9 = *(undefined4 *)(iVar10 + 0x16);
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(iVar10 + 0x12);
        *(undefined4 *)(puVar8 + 4) = uVar9;
        CsrSchedMessagePut((short)iVar5,0x104,puVar8);
        if (iVar6 == __stack_chk_guard) {
          CsrBtCmDmLocalQueueHandler();
          return;
        }
      }
      else if (iVar6 == __stack_chk_guard) {
        __s = (void *)CsrPmemAlloc(0x10);
        puVar8 = memset(__s,0,0x10);
        *puVar8 = 0x61b;
        uVar9 = *(undefined4 *)(iVar10 + 0xc);
        *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(iVar10 + 8);
        *(undefined4 *)(puVar8 + 6) = uVar9;
        if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrSchedMessagePut(DM_IFACEQUEUE,4);
        return;
      }
      goto LAB_0019b6a0;
    }
  }
  if (iVar6 == __stack_chk_guard) {
    return;
  }
LAB_0019b6a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
