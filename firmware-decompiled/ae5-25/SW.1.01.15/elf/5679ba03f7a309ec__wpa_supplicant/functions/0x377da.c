// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00025684、close、FUN_000257a0、FUN_00020f40，使用字符串 "DPP: Close Controller socket %d"，并访问全局量 LAB_00037e84_1，根据条件分支处理。
// 名称：FUN_000377da
// 地址：0x377da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000377da(void *param_1)

{
  if (-1 < *(int *)((int)param_1 + 0x24)) {
    FUN_000204c8(2,"DPP: Close Controller socket %d");
    FUN_00025684(*(undefined4 *)((int)param_1 + 0x24),0);
    FUN_00025684(*(undefined4 *)((int)param_1 + 0x24),1);
    close(*(int *)((int)param_1 + 0x24));
  }
  FUN_000257a0(&LAB_00037e84_1,param_1,0);
  FUN_000257a0(&DAT_00037dd9,param_1,0);
  FUN_000257a0(&LAB_00037e28_1,param_1,0);
  FUN_000257a0(0x37871,param_1,0);
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x3c));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x40));
  FUN_0002d0bc(*(undefined4 *)((int)param_1 + 0x14));
  free(*(void **)((int)param_1 + 0x4c));
  free(param_1);
  return;
}
