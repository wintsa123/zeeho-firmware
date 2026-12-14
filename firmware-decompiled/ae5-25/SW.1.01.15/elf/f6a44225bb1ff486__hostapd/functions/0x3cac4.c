// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003bdec、FUN_0003bdb8、FUN_00032538、FUN_0003bf14、free，操作全局量 LAB_0003ca30_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cac4
// 地址：0x3cac4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003cac4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0003bdec();
  FUN_0003bdb8(param_1);
  FUN_00032538(&LAB_0003ca30_1,param_1,0);
  FUN_0003bf14(param_1,0);
  free(*(void **)((int)param_1 + 0x20));
  free(*(void **)((int)param_1 + 0x28));
  free(param_1);
  return;
}
