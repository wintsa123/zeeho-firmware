// 功能：实现 CsrBtCmRfcUnRegisterReqMsgSend：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，操作全局量 LAB_001b38ba，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRfcUnRegisterReqMsgSend
// 地址：0x1b387c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcUnRegisterReqMsgSend(int *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (*(byte *)(param_1 + 0x172) != 0) {
    pcVar2 = (char *)param_1[0x175];
    pcVar3 = pcVar2;
    if (*pcVar2 != *(char *)(*param_1 + 2)) {
      uVar4 = 0;
      do {
        pcVar3 = pcVar3 + 2;
        uVar4 = uVar4 + 1;
        if (uVar4 == *(byte *)(param_1 + 0x172)) goto LAB_001b38ba;
      } while (pcVar2[uVar4 * 2] != *(char *)(*param_1 + 2));
    }
    pcVar3[1] = '\0';
  }
LAB_001b38ba:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
