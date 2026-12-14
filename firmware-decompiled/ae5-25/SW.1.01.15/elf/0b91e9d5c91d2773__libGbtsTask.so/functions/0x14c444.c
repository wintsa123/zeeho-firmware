// 功能：实现 CsrBtHiddControlRespConnectedHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、CsrBtCml2caDataReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddControlRespConnectedHandler
// 地址：0x14c444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddControlRespConnectedHandler(int *param_1)

{
  int iVar1;
  ushort uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *param_1;
  puVar4 = *(undefined1 **)(iVar6 + 8);
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = (undefined1 *)CsrPmemAlloc(1);
    *(undefined1 **)(iVar6 + 8) = puVar4;
    *(undefined2 *)(iVar6 + 4) = 1;
  }
  *puVar4 = *(undefined1 *)(iVar6 + 2);
  **(byte **)(iVar6 + 8) = *(byte *)(iVar6 + 3) | **(byte **)(iVar6 + 8);
  uVar2 = *(ushort *)(iVar6 + 4);
  if (uVar2 < *(ushort *)(param_1 + 0x11)) {
    pvVar3 = *(void **)(iVar6 + 8);
    iVar6 = param_1[0x12];
  }
  else {
    iVar5 = *(int *)(iVar6 + 8);
    *(ushort *)((int)param_1 + 0x3e) = uVar2;
    param_1[0xe] = iVar5;
    *(short *)(param_1 + 0x10) = (short)param_1[0x18];
    pvVar3 = (void *)CsrPmemAlloc();
    pvVar3 = memcpy(pvVar3,*(void **)(iVar6 + 8),(uint)*(ushort *)(param_1 + 0x10));
    uVar2 = *(ushort *)(param_1 + 0x10);
    iVar6 = param_1[0x12];
  }
  CsrBtCml2caDataReq_struct(iVar6,uVar2,pvVar3,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
