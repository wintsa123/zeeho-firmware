// 功能：功能未能确认；可见对 AudioCreator::createAudioCodecSetting、strcmp 的调用。
// 名称：FUN_000115fc
// 地址：0x115fc
// 组件：as_ctrl
// 反编译器：Ghidra 12.2

void FUN_000115fc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;

  piVar1 = (int *)AudioCreator::createAudioCodecSetting();
  if (param_1 == 4) {
    pcVar3 = *(char **)(param_2 + 8);
    iVar2 = strcmp(pcVar3,"poweron");
    if (iVar2 == 0) {
      pcVar3 = *(char **)(param_2 + 0xc);
      iVar2 = strcmp(pcVar3,"dac");
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0xc))(piVar1);
        goto LAB_0001163e;
      }
      iVar2 = strcmp(pcVar3,"adc");
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0x14))(piVar1);
        goto LAB_0001163e;
      }
      iVar2 = strcmp(pcVar3,"boot");
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0x1c))(piVar1);
        goto LAB_0001163e;
      }
    }
    else {
      iVar2 = strcmp(pcVar3,"powerdown");
      if (iVar2 == 0) {
        pcVar3 = *(char **)(param_2 + 0xc);
        iVar2 = strcmp(pcVar3,"dac");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          goto LAB_0001163e;
        }
        iVar2 = strcmp(pcVar3,"adc");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x10))(piVar1);
          goto LAB_0001163e;
        }
        iVar2 = strcmp(pcVar3,"boot");
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 0x18))(piVar1);
          goto LAB_0001163e;
        }
      }
    }
  }
  else if (param_1 == 3) {
    iVar2 = strcmp(*(char **)(param_2 + 8),"i2sout");
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 0x20))(piVar1);
      goto LAB_0001163e;
    }
  }
  else {
    puts("usage: as_ctrl codec i2sout");
    puts("\t   as_ctrl codec poweron dac/adc/boot");
    puts("\t   as_ctrl codec powerdown dac/adc/boot");
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
LAB_0001163e:
                    /* WARNING: Could not recover jumptable at 0x00011648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}
