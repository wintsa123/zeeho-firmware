// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000257a0、free、timeout，使用字符串 "TDLS: Retry timeout cancelled for action_code…"，并访问全局量 LAB_0003e452_1，根据条件分支处理。
// 名称：FUN_0003dc4c
// 地址：0x3dc4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003dc4c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  if (*(byte *)(param_2 + 0x148) == param_3) {
    FUN_000204c8(2,"TDLS: Retry timeout cancelled for action_code=%u");
    FUN_000257a0(&LAB_0003e452_1,param_1,param_2);
    free(*(void **)(param_2 + 0x154));
    *(undefined4 *)(param_2 + 0x154) = 0;
    *(undefined4 *)(param_2 + 0x140) = 0;
    *(undefined4 *)(param_2 + 0x144) = 0;
    *(undefined4 *)(param_2 + 0x150) = 0;
    *(undefined1 *)(param_2 + 0x148) = 0xff;
    return;
  }
  FUN_000204c8(3,"TDLS: Error in cancelling retry timeout (Unknown action_code=%u)",param_3,param_4)
  ;
  return;
}
