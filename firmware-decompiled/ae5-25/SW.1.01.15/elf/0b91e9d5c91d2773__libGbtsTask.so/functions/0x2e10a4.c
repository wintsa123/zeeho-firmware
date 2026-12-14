// 功能：实现 CsrBtGattConnectIndSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnectIndSend
// 地址：0x2e10a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnectIndSend
               (undefined2 param_1,uint param_2,undefined2 param_3,undefined2 param_4,uint param_5,
               undefined4 param_6,undefined4 *param_7,undefined2 param_8,undefined1 param_9)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x24,&__DT_PLTGOT);
  *(uint *)(puVar3 + 6) = param_5 & 0xffff0000;
  puVar3[5] = param_4;
  *puVar3 = param_1;
  iVar2 = __stack_chk_guard;
  puVar3[4] = param_3;
  *(uint *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 8) = param_6;
  uVar4 = param_7[1];
  uVar5 = param_7[2];
  *(undefined4 *)(puVar3 + 10) = *param_7;
  *(undefined4 *)(puVar3 + 0xc) = uVar4;
  *(undefined4 *)(puVar3 + 0xe) = uVar5;
  puVar3[0x10] = param_8;
  *(undefined1 *)(puVar3 + 0x11) = param_9;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_2 & 0xffff,puVar3);
  return;
}
