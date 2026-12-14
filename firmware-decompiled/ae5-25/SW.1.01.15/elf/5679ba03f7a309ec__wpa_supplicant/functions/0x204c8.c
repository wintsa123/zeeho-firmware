// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsyslog、FUN_00020458、vfprintf、fputc、vprintf，使用字符串 "WARNING"，并访问全局量 DAT_001718ec，根据条件分支处理。
// 名称：FUN_000204c8
// 地址：0x204c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000204c8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int __pri;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_001718ec <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    if (DAT_00172454 != 0) {
      if (param_1 - 1U < 5) {
        __pri = (int)"WARNING"[param_1 + 7];
      }
      else {
        __pri = 6;
      }
      vsyslog(__pri,param_2,&uStack_8);
    }
    FUN_00020458();
    if (DAT_00172450 != (FILE *)0x0) {
      vfprintf(DAT_00172450,param_2,&uStack_8);
      fputc(10,DAT_00172450);
    }
    if ((DAT_00172454 == 0) && (DAT_00172450 == (FILE *)0x0)) {
      vprintf(param_2,&uStack_8);
      putchar(10);
    }
  }
  return;
}
