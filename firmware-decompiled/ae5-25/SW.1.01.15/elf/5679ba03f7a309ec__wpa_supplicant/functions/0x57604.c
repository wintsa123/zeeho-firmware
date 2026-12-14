// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、FUN_000257a0、FUN_000575b0、free、FUN_0005e294，操作全局量 LAB_00056414_1、LAB_00056478_1，读写参数对象字段。
// 名称：FUN_00057604
// 地址：0x57604
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057604(int *param_1)

{
  FUN_00020f40(param_1[0x18b]);
  FUN_00020f40(param_1[0x18c]);
  FUN_00020f40(param_1[0x18d]);
  FUN_00020f40(param_1[0x18e]);
  FUN_00020f40(param_1[399]);
  FUN_00020f40(param_1[400]);
  FUN_00020f40(param_1[0x191]);
  FUN_00020f40(param_1[0x192]);
  FUN_00020f40(param_1[0x193]);
  FUN_00020f40(param_1[0x194]);
  FUN_00020f40(param_1[0x195]);
  FUN_00020f40(param_1[0x196]);
  FUN_000257a0(&LAB_00056414_1,param_1,0);
  FUN_000257a0(&LAB_00056478_1,param_1,0);
  FUN_000257a0(0x586a9,param_1,0);
  FUN_000575b0(param_1);
  param_1[0x150] = 0;
  free((void *)param_1[0x151]);
  param_1[0x151] = 0;
  free(*(void **)(*param_1 + 0x854));
  free(*(void **)(*param_1 + 0x858));
  free(*(void **)(*param_1 + 0x85c));
  free(*(void **)(*param_1 + 0x860));
  free(*(void **)(*param_1 + 0x864));
  free(*(void **)(*param_1 + 0x810));
  free((void *)param_1[0x157]);
  FUN_0005e294(param_1);
  FUN_00020f40(param_1[300]);
  FUN_00054054(param_1);
  free((void *)param_1[0x121]);
  FUN_0005696c(param_1);
  free(param_1);
  return;
}
