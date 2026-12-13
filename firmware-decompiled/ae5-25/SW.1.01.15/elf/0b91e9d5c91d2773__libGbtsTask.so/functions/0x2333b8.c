// 功能：按字段序列化 CsrBtMapcGetConversationListingInd 消息。
// 名称：CsrBtMapcGetConversationListingIndSer
// 地址：0x2333b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetConversationListingIndSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrUint16Ser(param_1,param_2,param_3[0xe]);
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 8));
  if (*(int *)(param_3 + 0xc) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc),param_3[0xe]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
