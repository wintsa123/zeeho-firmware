// 功能：按字段序列化 DM_SYNC_CONNECT_REQ_T 消息。
// 名称：DM_SYNC_CONNECT_REQ_TSer
// 地址：0x219ee0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SYNC_CONNECT_REQ_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  if ((ushort)param_3[8] == 0) {
    CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + 10));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 10) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 10) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 10) + 6));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 10) + 0xc));
  }
  else {
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 10),((ushort)param_3[8] & 0x7fff) << 1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
