// 功能：实现 CsrBtGattConnInstUpdateParamChanged：设置、写入或发送数据；调用 tbdaddr_eq、CsrBtGattParamConnChangeIndSendHandler、__stack_chk_fail，操作全局量 LAB_002e4d82，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstUpdateParamChanged
// 地址：0x2e4d20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstUpdateParamChanged(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  iVar4 = tbdaddr_eq(param_1 + 0xc,param_2 + 1);
  if ((iVar4 != 0) &&
     ((*(int *)(param_1 + 0x2c) != param_2[4] ||
      (*(short *)(param_1 + 0x30) != *(short *)(param_2 + 5))))) {
    uVar1 = *(undefined2 *)(param_2 + 4);
    uVar2 = *(undefined2 *)((int)param_2 + 0x12);
    *(short *)(param_1 + 0x30) = *(short *)(param_2 + 5);
    *(undefined2 *)(param_1 + 0x2c) = uVar1;
    *(undefined2 *)(param_1 + 0x2e) = uVar2;
    if (*(short *)(param_1 + 8) == 1) {
      if (iVar3 == __stack_chk_guard) {
        CsrBtGattParamConnChangeIndSendHandler(*param_2,param_1);
        return;
      }
      goto LAB_002e4d82;
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_002e4d82:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
