// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_00033dac、FUN_00033632、free、FUN_0006e52c，使用字符串 "EAP: Server state machine removed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e7bc
// 地址：0x6e7bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e7bc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000337a0(2,"EAP: Server state machine removed");
  if ((*(int *)((int)param_1 + 0x9c) != 0) && (*(int *)((int)param_1 + 0xac) != 0)) {
    (**(code **)(*(int *)((int)param_1 + 0x9c) + 0x14))(param_1);
  }
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x2c));
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x30),*(undefined4 *)((int)param_1 + 0x34));
  free(*(void **)((int)param_1 + 0x38));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x78));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0xb0));
  free(*(void **)((int)param_1 + 0xb8));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x48));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x60));
  FUN_00033632(*(undefined4 *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  FUN_0006e52c(*(undefined4 *)((int)param_1 + 0xd8));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x178));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x17c));
  free(param_1);
  return;
}
