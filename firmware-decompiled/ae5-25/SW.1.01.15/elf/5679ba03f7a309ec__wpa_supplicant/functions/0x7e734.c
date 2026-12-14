// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00082290、free，使用字符串 "CP: CP entering state INIT"，读写参数对象字段。
// 名称：FUN_0007e734
// 地址：0x7e734
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e734(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_000204c8(2,"CP: CP entering state INIT");
  *param_1 = 1;
  *(undefined1 *)(param_1 + 0x19) = 0;
  FUN_00082290(param_1[0x1e],0);
  *(undefined1 *)((int)param_1 + 5) = 0;
  free((void *)param_1[0xf]);
  param_1[0xf] = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  free((void *)param_1[0x11]);
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}
