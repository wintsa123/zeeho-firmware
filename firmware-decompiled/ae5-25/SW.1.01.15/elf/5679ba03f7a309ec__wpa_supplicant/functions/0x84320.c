// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083f00、FUN_000842f0、FUN_000ae300、free，使用字符串 "EAP deinit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00084320
// 地址：0x84320
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00084320(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00083f00(param_1,"EAP deinit");
  FUN_000842f0(param_1);
  if (*(int *)((int)param_1 + 0xac) != 0) {
    FUN_000ae300();
  }
  FUN_000ae300(*(undefined4 *)((int)param_1 + 0xa8));
  free(param_1);
  return;
}
