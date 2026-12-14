// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、snprintf、FUN_000c8fb0、FUN_00059012，使用字符串 "Update vendor elements"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ce152
// 地址：0xce152
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ce152(int *param_1)

{
  int iVar1;
  uint param3;
  int *piVar2;
  char acStack_38 [32];

  FUN_000204c8(2,"Update vendor elements");
  param3 = 0;
  piVar2 = param_1 + 0x369;
  do {
    if (*piVar2 != 0) {
      snprintf(acStack_38,0x1e,"frame[%u]",param3);
      FUN_000c8fb0(2,acStack_38,*piVar2);
    }
    param3 = param3 + 1;
    piVar2 = piVar2 + 1;
  } while (param3 != 0xf);
  if ((int *)param_1[4] == param_1) {
    iVar1 = *(int *)(*param_1 + 0x60);
    if ((iVar1 != 0) && (*(int *)(*param_1 + 0x90) == 0)) {
      FUN_00059012(iVar1,param_1 + 0x369);
    }
  }
  return;
}
