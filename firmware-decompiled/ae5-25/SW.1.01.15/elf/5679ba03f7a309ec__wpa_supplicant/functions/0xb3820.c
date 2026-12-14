// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s%lu"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b3820
// 地址：0xb3820
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3820(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  char *param0;

  if (param_3 != 0) {
    *param_2 = '\0';
    param0 = param_2;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x50); uVar2 = uVar2 + 1) {
      if (uVar2 == 0) {
        pcVar1 = "";
      }
      else {
        pcVar1 = ".";
      }
      pcVar1 = (char *)snprintf(param0,(size_t)(param_2 + (param_3 - (int)param0)),"%s%lu",pcVar1,
                                *(ulong *)(param_1 + uVar2 * 4));
      if (((int)pcVar1 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar1)) break;
      param0 = param0 + (int)pcVar1;
    }
    param_2[param_3 + -1] = '\0';
  }
  return;
}
