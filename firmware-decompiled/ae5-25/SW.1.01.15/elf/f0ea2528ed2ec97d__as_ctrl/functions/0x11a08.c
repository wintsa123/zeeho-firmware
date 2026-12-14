// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioMicSetting、strcmp、strtof、printf、puts，使用字符串 "uplink"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011a08
// 地址：0x11a08
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void FUN_00011a08(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;

  piVar1 = (int *)AudioCreator::createAudioMicSetting();
  if ((param_1 == 4) && (iVar2 = strcmp(*(char **)(param_2 + 8),"uplink"), iVar2 == 0)) {
    fVar3 = strtof(*(char **)(param_2 + 0xc),(char **)0x0);
    printf("set uplink gain = %f\n",(double)fVar3);
    (**(code **)(*piVar1 + 8))(fVar3,piVar1);
  }
  else {
    puts("[mic]usage: as_ctrl mic uplink gain[-12.0, 12.0]");
    puts("\t   as_ctrl mic uplink gain[0,100]");
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00011a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}
