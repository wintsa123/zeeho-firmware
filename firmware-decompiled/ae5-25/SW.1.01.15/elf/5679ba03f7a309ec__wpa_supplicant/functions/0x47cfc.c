// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_000a78f2、FUN_000436b8、free，操作全局量 DAT_00047f25，读写参数对象字段。
// 名称：FUN_00047cfc
// 地址：0x47cfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00047cfc(void *param_1)

{
  FUN_000257a0(&DAT_00047f25,param_1,0);
  FUN_000a78f2(*(undefined4 *)((int)param_1 + 0x6c));
  FUN_000436b8(*(undefined4 *)((int)param_1 + 0x10));
  free(param_1);
  return;
}
