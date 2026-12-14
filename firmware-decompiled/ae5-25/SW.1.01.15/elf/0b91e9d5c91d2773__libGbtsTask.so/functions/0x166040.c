// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrBtAvSetConfigurationCfmSend、CsrBtAvClearStream，操作全局量 LAB_00166078、LAB_001660d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00166040
// 地址：0x166040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00166040(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  uVar2 = 0;
  iVar3 = param_1;
  while ((*(byte *)(iVar3 + 0x1b3) != param_2 ||
         (*(byte *)(iVar3 + 0x1ae) != **(byte **)(iVar4 + 0xc) >> 4))) {
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x1bc;
    if (uVar2 == 4) {
LAB_00166078:
      if (iVar1 == __stack_chk_guard) {
        return;
      }
LAB_001660d0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar2 = uVar2 & 0xff;
  iVar3 = CsrBtAvStopStreamTimer(param_1,uVar2);
  if (iVar3 != 0) {
    pbVar5 = *(byte **)(iVar4 + 0xc);
    CsrBtAvSetConfigurationCfmSend(param_1,param_2,*pbVar5 >> 4,uVar2,pbVar5[2],pbVar5[3],0x27);
    if (iVar1 == __stack_chk_guard) {
      CsrBtAvClearStream(param_1,uVar2);
      return;
    }
    goto LAB_001660d0;
  }
  goto LAB_00166078;
}
