// 功能：实现 CsrBtHidhCmL2caCancelConnectAcceptCfm：初始化、分配或创建对象并建立所需关联；调用 CsrBtHidhCancelConnectAcceptCfmSend、freeSubInst、CsrBtHidhStatusIndSend、CsrBtHidhDisconnectIndSend、__stack_chk_fail，操作全局量 LAB_00148da0、LAB_00148dfe，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHidhCmL2caCancelConnectAcceptCfm
// 地址：0x148d14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCmL2caCancelConnectAcceptCfm(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x24);
  if (*(short *)(iVar4 + 2) == 0x11) {
    uVar3 = 0;
    iVar2 = param_1;
    do {
      uVar5 = uVar3 & 0xff;
      if (*(int *)(iVar2 + 0x28) == 0x17) {
        if (*(char *)(uVar3 * 0x78 + param_1 + 0x2e) == '\0') {
          if ((*(short *)(iVar4 + 4) == 0) && (*(short *)(iVar4 + 6) == 0xc)) {
            CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),uVar5,0,0x1a);
          }
          else {
            CsrBtHidhCancelConnectAcceptCfmSend(*(undefined2 *)(param_1 + 4),uVar5);
          }
        }
        if ((*(short *)(iVar4 + 4) != 0xb) || (*(short *)(iVar4 + 6) != 0xc)) {
LAB_00148da0:
          if (iVar1 == __stack_chk_guard) {
            freeSubInst(param_1,uVar5);
            return;
          }
          goto LAB_00148dfe;
        }
        *(undefined4 *)(uVar3 * 0x78 + param_1 + 0x28) = 0x11;
        break;
      }
      if ((((*(int *)(iVar2 + 0x28) == 0x19) && (*(char *)(iVar2 + 0x98) != '\0')) &&
          (*(short *)(iVar4 + 4) == 0)) && (*(short *)(iVar4 + 6) == 0xc)) {
        iVar4 = param_1 + uVar3 * 0x78;
        if (*(char *)(iVar4 + 0x2e) == '\0') {
          CsrBtHidhStatusIndSend
                    (*(undefined2 *)(iVar4 + 0x2c),1,uVar5,uVar3 * 0x78 + 0x28 + param_1);
          CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,uVar5);
          if (*(code **)(param_1 + 0x18) != (code *)0x0) {
            (**(code **)(param_1 + 0x18))(uVar5);
          }
        }
        goto LAB_00148da0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x78;
    } while (uVar3 != 7);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00148dfe:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
