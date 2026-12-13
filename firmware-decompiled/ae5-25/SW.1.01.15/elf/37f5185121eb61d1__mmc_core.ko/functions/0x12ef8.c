// 功能：功能未能确认；可见对 mmc_hs400_to_hs200、mmc_execute_tuning 的调用。
// 名称：mmc_retune
// 地址：0x12ef8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_retune(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;

  bVar1 = *(byte *)(param_1 + 0x1a8);
  if (-1 < (int)((uint)bVar1 << 0x1a)) {
    return 0;
  }
  bVar2 = bVar1 & 0xdf;
  *(byte *)(param_1 + 0x1a8) = bVar2;
  if (*(int *)(param_1 + 0x1b4) != 0) {
    if (((bVar1 & 0x10) == 0) && (*(int *)(param_1 + 0x1dc) != 0)) {
      *(uint *)(param_1 + 0x1b4) = bVar2 & 0x10;
      *(byte *)(param_1 + 0x1a8) = bVar2 | 0x10;
      if (*(char *)(param_1 + 0x1a2) == '\n') {
        iVar3 = mmc_hs400_to_hs200();
        if (iVar3 == 0) {
          pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 0x2c);
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(param_1,param_1 + 0x198);
          }
          iVar3 = mmc_execute_tuning(*(undefined4 *)(param_1 + 0x1dc));
          if (iVar3 == 0) {
            iVar3 = mmc_hs200_to_hs400(*(undefined4 *)(param_1 + 0x1dc));
          }
        }
      }
      else {
        iVar3 = mmc_execute_tuning();
      }
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xef;
      return iVar3;
    }
  }
  return 0;
}
