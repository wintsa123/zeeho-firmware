// 功能：按字段序列化 DM_HCI_RETURN_LINK_KEYS_IND_T 消息。
// 名称：DM_HCI_RETURN_LINK_KEYS_IND_TSer
// 地址：0x219588
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_RETURN_LINK_KEYS_IND_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = __stack_chk_guard;
  piVar3 = (int *)(param_3 + 2);
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrMemCpySer(param_1,param_2,param_3 + 4,0x28);
  do {
    piVar3 = piVar3 + 1;
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      CsrUint32Ser(param_1,param_2,*(undefined4 *)*piVar3);
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*piVar3 + 4));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*piVar3 + 6));
      CsrMemCpySer(param_1,param_2,*piVar3 + 8,0x10);
    }
  } while (piVar3 != (int *)(param_3 + 0x16));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
