// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c7c1c、FUN_00020a34、FUN_00020f40、FUN_0003a934、free，使用字符串 "DPP-CHIRP-STOPPED"，并访问全局量 LAB_0003d00c_1，根据条件分支处理。
// 名称：FUN_0003b8d0
// 地址：0x3b8d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003b8d0(int param_1)

{
  if ((*(int *)(param_1 + 0x1034) != 0) || (*(int *)(param_1 + 0x1054) != 0)) {
    FUN_000c7c1c(param_1);
    FUN_00020a34(param_1,3,"DPP-CHIRP-STOPPED ");
  }
  *(undefined4 *)(param_1 + 0x1038) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x1034));
  *(undefined4 *)(param_1 + 0x1034) = 0;
  if (*(int *)(param_1 + 0x1050) != 0) {
    FUN_0003a934(param_1);
  }
  *(undefined4 *)(param_1 + 0x1050) = 0;
  *(undefined4 *)(param_1 + 0x103c) = 0;
  free(*(void **)(param_1 + 0x1040));
  *(undefined4 *)(param_1 + 0x1040) = 0;
  FUN_000257a0(&LAB_0003d00c_1,param_1,0);
  FUN_000257a0(&DAT_0003d249,param_1,0);
  if (*(undefined1 **)(param_1 + 0x170) == &LAB_0003ce6c_1) {
    FUN_000d7ca0(param_1);
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  return;
}
