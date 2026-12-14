// 功能：实现 CsrBtScSspPasskeyResLocalBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtCmScDmUserPasskeyRequestNegRes、CsrBtScSspPasskeyResBondingS、__stack_chk_fail，操作全局量 LAB_001846e4，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspPasskeyResLocalBondingS
// 地址：0x18465c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspPasskeyResLocalBondingS(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x144) == '\x01') {
    iVar4 = CsrBtBdAddrEq((undefined4 *)(param_1 + 0x48),iVar5 + 4);
    iVar3 = __stack_chk_guard;
    if ((iVar4 != 0) && (cVar1 = *(char *)(iVar5 + 0x14), cVar1 == *(char *)(param_1 + 0x50))) {
      if (*(char *)(param_1 + 0x141) == '\x02') {
        *(undefined1 *)(param_1 + 0x144) = 2;
        *(undefined1 *)(param_1 + 0x143) = 5;
        if (iVar2 == iVar3) {
          CsrBtCmScDmUserPasskeyRequestNegRes
                    (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),cVar1,
                     *(char *)(param_1 + 0x14c) != '\0');
          return;
        }
      }
      else if (iVar2 == __stack_chk_guard) {
        CsrBtScSspPasskeyResBondingS(param_1);
        return;
      }
      goto LAB_001846e4;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001846e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
