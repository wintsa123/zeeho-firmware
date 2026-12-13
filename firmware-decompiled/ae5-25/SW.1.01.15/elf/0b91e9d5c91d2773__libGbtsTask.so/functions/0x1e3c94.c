// 功能：按字段序列化 CsrBtCmLeAdvertiseReq 消息。
// 名称：CsrBtCmLeAdvertiseReqSer
// 地址：0x1e3c94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAdvertiseReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x1d));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xf));
  CsrUint16Ser(param_1,param_2,param_3[0x10]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  if (*(int *)(param_3 + 6) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 6),*(undefined1 *)(param_3 + 4));
  }
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),*(undefined1 *)(param_3 + 8));
  }
  if (*(undefined1 **)(param_3 + 0x12) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x12));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x12) + 4));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x12) + 8));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + 10));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
