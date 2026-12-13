// 功能：按字段序列化 CsrBtHfActivateReq 消息。
// 名称：CsrBtHfActivateReqSer
// 地址：0x21fa8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivateReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 5));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 3));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),(uint)(ushort)param_3[0xc] << 1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
