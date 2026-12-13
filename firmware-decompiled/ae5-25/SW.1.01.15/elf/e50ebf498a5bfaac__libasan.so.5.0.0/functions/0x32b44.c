// 功能：功能未能确认；可见对 __sanitizer_free_hook、DataMemoryBarrier 的调用。
// 名称：FUN_00032b44
// 地址：0x32b44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00032b44(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;

  if (param_1 == 0) {
    return;
  }
  pcVar3 = (char *)(param_1 + -0x10);
  __sanitizer_free_hook();
  FUN_000de5f0(param_1);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pcVar3);
    cVar1 = *pcVar3;
    if (cVar1 != '\x02') goto LAB_00032b86;
    bVar2 = (bool)hasExclusiveAccess(pcVar3);
  } while (!bVar2);
  *pcVar3 = '\x03';
LAB_00032b86:
  DataMemoryBarrier(0x1b);
  if (cVar1 == '\x02') {
    if (param_3 == (*(byte *)(param_1 + -9) & 7) >> 1) {
      if (((DAT_0015ae94 != '\0') && (param_3 - 2 < 2)) && (*(byte *)(param_1 + -5) >> 5 != 0)) {
        FUN_000d6c90(param_1,0,0,param_2);
      }
    }
    else {
      DataMemoryBarrier(0x1b);
      if (DAT_0015ae0a != '\0') {
        FUN_000d6e5c(param_1,param_2,(*(byte *)(param_1 + -9) & 7) >> 1,param_3);
      }
    }
    FUN_00036cbc(&DAT_00132240,pcVar3,param_1,param_2);
    return;
  }
  if (cVar1 == '\x03') {
    FUN_000d6b8c(param_1,param_2);
    return;
  }
  FUN_000d6d7c();
  return;
}
