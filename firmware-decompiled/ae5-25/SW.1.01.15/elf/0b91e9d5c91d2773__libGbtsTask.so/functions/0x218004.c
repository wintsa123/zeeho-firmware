// 功能：按字段序列化 DM_SM_KEY_REQUEST_RSP_T 消息。
// 名称：DM_SM_KEY_REQUEST_RSP_TSer
// 地址：0x218004
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SM_KEY_REQUEST_RSP_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  switch(*(undefined4 *)(param_3 + 10)) {
  case 1:
    CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + 0xc));
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc) + 2,0x10);
    break;
  case 2:
    CsrUint16Ser(param_1,param_2,**(undefined2 **)(param_3 + 0xc));
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc) + 2,8);
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc) + 10,0x10);
    break;
  case 3:
    CsrUint16Ser(param_1,param_2,param_3[0xc]);
    break;
  case 4:
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x10);
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xc) + 0x10));
    break;
  case 5:
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x10);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
