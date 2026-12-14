// 功能：实现 CsrBtAvCmSdsRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 getNumIncomingCon、getNumActivations、CsrBtAvMakeConnectable、CsrBtAvActivateCfmSend、CsrBtAvStatusIndSend，使用字符串 "izeof"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAvCmSdsRegisterCfmHandler
// 地址：0x164fd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCmSdsRegisterCfmHandler(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  if (*(int *)(iVar7 + 8) == 0xc0000) {
    cVar1 = *(char *)(param_1 + 0x79b);
    iVar6 = param_1 + (uint)*(ushort *)(param_1 + 0x788);
    cVar2 = *(char *)(iVar6 + 0x784);
    *(undefined4 *)(param_1 + (*(ushort *)(param_1 + 0x788) + 0x1d8) * 4) =
         *(undefined4 *)(iVar7 + 4);
    *(char *)(iVar6 + 0x784) = cVar2 + '\x01';
    if (cVar1 == '\0') {
      uVar4 = getNumIncomingCon();
      uVar5 = getNumActivations(param_1 + 0x784);
      if (uVar4 < uVar5) {
        CsrBtAvMakeConnectable(param_1);
      }
    }
    CsrBtAvActivateCfmSend(*(undefined2 *)(param_1 + 0x78e),0x8000,0x14);
    CsrBtAvStatusIndSend(param_1,0x8011,*(undefined2 *)(param_1 + 0x788),0);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (iVar3 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,0x312cbc,
                            *(undefined1 *)(param_1 + (uint)*(ushort *)(param_1 + 0x788) + 0x784));
        return;
      }
      goto LAB_001650d6;
    }
  }
  else {
    if (9 < *(byte *)(param_1 + 0x79c)) {
      *(undefined1 *)(param_1 + 0x79c) = 0;
      CsrBtAvActivateCfmSend
                (*(undefined2 *)(param_1 + 0x78e),*(undefined2 *)(iVar7 + 8),
                 *(undefined2 *)(iVar7 + 10));
      return;
    }
    CsrSchedTimerSet("izeof",CsrBtAvRegisterRetry,0,param_1);
    *(char *)(param_1 + 0x79c) = *(char *)(param_1 + 0x79c) + '\x01';
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_001650d6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
