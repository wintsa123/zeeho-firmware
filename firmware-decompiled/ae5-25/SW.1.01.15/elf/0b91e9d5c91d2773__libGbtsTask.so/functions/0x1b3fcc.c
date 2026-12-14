// 功能：实现 CsrBtCmDmScoConnectCfmMsgSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 LAB_001b4034，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmScoConnectCfmMsgSend
// 地址：0x1b3fcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmScoConnectCfmMsgSend
               (undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4,short param_5,
               short param_6)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c,param_2,&__DT_PLTGOT);
  *(undefined4 *)(puVar2 + 2) = param_2;
  puVar2[0xb] = param_5;
  *(undefined1 *)(puVar2 + 10) = param_4;
  puVar2[0xc] = param_6;
  *puVar2 = 0x8005;
  if (param_3 == 0) {
    *(undefined1 *)(puVar2 + 8) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2[6] = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
  }
  else {
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_3 + 0x1c);
    *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_3 + 0x14);
    puVar2[6] = *(undefined2 *)(param_3 + 0x18);
    *(undefined1 *)((int)puVar2 + 9) = *(undefined1 *)(param_3 + 0x15);
    puVar2[7] = *(undefined2 *)(param_3 + 0x1a);
    *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_3 + 0x16);
    if (param_5 == 0 && param_6 == 0xc) {
      puVar2[9] = *(undefined2 *)(param_3 + 6);
      goto LAB_001b4034;
    }
  }
  puVar2[9] = 0xffff;
LAB_001b4034:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar2);
  return;
}
