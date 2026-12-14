// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001980c、FUN_0000e88c、FUN_0001f598、FUN_0000d860、FUN_0002f14c，使用字符串 "<jemalloc>: Error setting TSD for prof_tdata "，并访问全局量 DAT_0003ef40，根据条件分支处理。
// 名称：FUN_00019f04
// 地址：0x19f04
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00019f04(char *param_1)

{
  int iVar1;
  char *pcVar2;

  if (*param_1 != '\0') {
    *param_1 = '\0';
    FUN_0001980c(param_1 + 4);
    if (*param_1 != '\0') {
      iVar1 = FUN_0000e88c(DAT_0003ef40,param_1);
      if (iVar1 != 0) {
        param_1 = (char *)0xffffff70;
        FUN_0001f598("<jemalloc>: Error setting TSD for prof_tdata\n");
        if (DAT_0003e3c8 != '\0') {
          FUN_0000d860();
          goto LAB_00019f50;
        }
      }
      return;
    }
  }
LAB_00019f50:
  pcVar2 = (char *)((uint)param_1 & ~DAT_0003ef20);
  if (pcVar2 == param_1) {
    FUN_0002f14c(param_1,pcVar2,param_1);
    return;
  }
  if ((*(uint *)(pcVar2 + (((uint)((int)param_1 - (int)pcVar2) >> 0xc) - DAT_0003ef2c) * 0xc + 0x20)
      & 2) == 0) {
    FUN_00025a10();
    return;
  }
  FUN_00025ad0(*(undefined4 *)pcVar2);
  return;
}
