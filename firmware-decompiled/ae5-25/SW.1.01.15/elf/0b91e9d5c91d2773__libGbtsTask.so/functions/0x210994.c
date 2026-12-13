// 功能：按字段序列化 CsrBtGattAdvertiseReq 消息。
// 名称：CsrBtGattAdvertiseReqSer
// 地址：0x210994
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAdvertiseReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),*(undefined1 *)(param_3 + 8));
  }
  if (*(int *)(param_3 + 0xe) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),*(undefined1 *)(param_3 + 0xc));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
