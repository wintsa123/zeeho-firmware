// 功能：实现 CsrBtCmCallbackAddFct：设置、写入或发送数据；调用 CsrBtBdAddrZero、__stack_chk_fail，操作全局量 LAB_00197366，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmCallbackAddFct
// 地址：0x19733c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackAddFct
               (int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  iVar5 = param_1;
  do {
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar5 = param_1 + iVar4 * 0x14;
      *(undefined1 *)(iVar5 + 4) = param_2;
      *(undefined2 *)(iVar5 + 6) = param_3;
      *(undefined2 *)(iVar5 + 8) = param_4;
      *(undefined4 *)(iVar5 + 0x14) = param_6;
      if (param_5 == (undefined4 *)0x0) {
        CsrBtBdAddrZero(param_1 + iVar4 * 0x14 + 0xc);
        uVar3 = 1;
      }
      else {
        uVar2 = param_5[1];
        uVar3 = 1;
        *(undefined4 *)(iVar5 + 0xc) = *param_5;
        *(undefined4 *)(iVar5 + 0x10) = uVar2;
      }
      goto LAB_00197366;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x14;
  } while (iVar4 != 4);
  uVar3 = 0;
LAB_00197366:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
