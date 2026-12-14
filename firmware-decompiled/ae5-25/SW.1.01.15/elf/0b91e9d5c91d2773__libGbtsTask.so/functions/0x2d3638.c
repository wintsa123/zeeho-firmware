// 功能：实现 CsrBtGattAttHandleValueCfmHandler：解析输入并执行相应处理流程；调用 CsrCmnListSearch、CsrPmemAlloc、memset、CsrSchedMessagePut、CsrBtGattStdBtConnIdCfmSend，操作全局量 LAB_002d3738，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttHandleValueCfmHandler
// 地址：0x2d3638
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttHandleValueCfmHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  void *__s;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;

  iVar4 = __stack_chk_guard;
  iVar8 = param_1[3];
  if (*(short *)(iVar8 + 6) != -0x86) {
    iVar5 = CsrCmnListSearch(param_1 + 4,CsrBtGattQueueFindCid,iVar8 + 4);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x10) != 0)) {
      if (*(int *)(iVar5 + 0xc) == *param_1) {
        if (((*(short *)(iVar8 + 6) == 0) &&
            (iVar8 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindConnectedCid,iVar8 + 4),
            iVar8 != 0)) && (puVar7 = *(undefined2 **)(iVar5 + 0x18), puVar7 != (undefined2 *)0x0))
        {
          uVar2 = *puVar7;
          uVar3 = puVar7[1];
          __s = (void *)CsrPmemAlloc(0x24);
          puVar7 = memset(__s,0,0x24);
          *puVar7 = 0x11;
          uVar6 = *(undefined4 *)(iVar8 + 0x14);
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(iVar8 + 0x10);
          *(undefined4 *)(puVar7 + 4) = uVar6;
          *(undefined4 *)(puVar7 + 8) = 0x20;
          uVar1 = *(undefined1 *)(iVar8 + 0xc);
          puVar7[0xf] = uVar2;
          puVar7[0x10] = uVar3;
          *(undefined1 *)(puVar7 + 10) = uVar1;
          CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
        }
      }
      else {
        if (*(short *)(iVar8 + 6) == 0) {
          uVar6 = 0x2e;
        }
        else {
          uVar6 = 0x2d;
        }
        CsrBtGattStdBtConnIdCfmSend
                  (0x8008,*(int *)(iVar5 + 0xc),*(short *)(iVar8 + 6),uVar6,
                   *(undefined4 *)(iVar5 + 8));
      }
      if (iVar4 == __stack_chk_guard) {
        CsrBtGattQueueRestoreHandler(param_1,iVar5);
        return;
      }
      goto LAB_002d3738;
    }
  }
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_002d3738:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
