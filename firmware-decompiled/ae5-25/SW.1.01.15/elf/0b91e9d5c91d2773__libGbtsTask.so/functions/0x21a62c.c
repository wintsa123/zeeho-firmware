// 功能：按字段序列化 CsrBtGattDbAddReq 消息。
// 名称：CsrBtGattDbAddReqSer
// 地址：0x21a62c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAddReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  iVar4 = *(int *)(param_3 + 4);
  if (iVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(iVar4 + 0x20);
      iVar3 = iVar3 + 1;
    } while (iVar4 != 0);
  }
  CsrUint32Ser(param_1,param_2,iVar3);
  for (puVar5 = *(undefined2 **)(param_3 + 4); puVar5 != (undefined2 *)0x0;
      puVar5 = *(undefined2 **)(puVar5 + 0x10)) {
    CsrUint16Ser(param_1,param_2,*puVar5);
    CsrUint16Ser(param_1,param_2,puVar5[1]);
    CsrUint16Ser(param_1,param_2,puVar5[2]);
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(puVar5 + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(puVar5 + 6));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(puVar5 + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(puVar5 + 10));
    CsrUint16Ser(param_1,param_2,puVar5[0xc]);
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(puVar5 + 0xe),puVar5[0xc]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
