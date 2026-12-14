// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail、CsrBtAvStopStreamTimer、CsrBtAvSetConfigurationCfmSend，操作全局量 LAB_0016671c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001666e4
// 地址：0x1666e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001666e4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  uVar3 = 0;
  iVar2 = param_1;
  while ((*(byte *)(iVar2 + 0x1b3) != param_2 ||
         (*(byte *)(iVar2 + 0x1ae) != **(byte **)(iVar4 + 0xc) >> 4))) {
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x1bc;
    if (uVar3 == 4) {
LAB_0016671c:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  iVar2 = CsrBtAvStopStreamTimer(param_1,uVar3 & 0xff);
  if (iVar2 != 0) {
    CsrBtAvSetConfigurationCfmSend
              (param_1,param_2,**(byte **)(iVar4 + 0xc) >> 4,uVar3 & 0xff,0,0x8000,0x14);
    param_1 = param_1 + uVar3 * 0x1bc;
    *(undefined4 *)(param_1 + 400) = 2;
    *(undefined1 *)(param_1 + 0x1ae) = 0xff;
  }
  goto LAB_0016671c;
}
