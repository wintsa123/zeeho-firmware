// 功能：按字段序列化 CsrBtCmLeScanReq 消息。
// 名称：CsrBtCmLeScanReqSer
// 地址：0x1e5d58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeScanReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 3));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 7));
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0xd));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 8) + 4));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 8) + 8));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 8) + 10));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
