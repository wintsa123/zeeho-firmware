// 功能：按字段序列化 CsrBtMapsPushMessageHeaderInd 消息。
// 名称：CsrBtMapsPushMessageHeaderIndSer
// 地址：0x236db4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsPushMessageHeaderIndSer(int param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 9));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 5));
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  __src = *(void **)(param_3 + 2);
  iVar4 = *param_2;
  if (__src == (void *)0x0) {
    *(undefined1 *)(param_1 + iVar4) = 0;
    *(undefined1 *)(*param_2 + param_1 + 1) = 0;
    *param_2 = *param_2 + 2;
  }
  else {
    iVar3 = CsrConverterUcs2ByteStrLen(__src);
    memcpy((void *)(param_1 + iVar4),__src,iVar3 + 2);
    iVar4 = CsrConverterUcs2ByteStrLen(*(undefined4 *)(param_3 + 2));
    *param_2 = *param_2 + (iVar4 + 2U & 0xffff);
  }
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 6));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
