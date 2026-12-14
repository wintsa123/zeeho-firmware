// 功能：实现 AvrcpImagingClientSendConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、AvrcpImagingClientInstanceCleanup、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：AvrcpImagingClientSendConnectCfm
// 地址：0x173264
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpImagingClientSendConnectCfm(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x24) + 4);
  *(undefined4 *)(puVar4 + 2) = param_2;
  *(undefined1 *)(puVar4 + 1) = uVar1;
  puVar4[4] = 0;
  puVar4[5] = 0x33;
  *puVar4 = 0x8200;
  if ((param_4 == 0x20 && param_3 == 0xd) || (param_4 == 4 && param_3 == 0x33)) {
    *(undefined1 *)(param_1 + 0x20) = 2;
  }
  else {
    AvrcpImagingClientInstanceCleanup(param_1);
    puVar4[4] = 1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar2,0x138,puVar4);
  return;
}
