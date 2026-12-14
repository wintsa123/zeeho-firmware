// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00069e9e、FUN_000338a0、FUN_00033dac、FUN_0006b1d4、free，使用字符串 "DPP-CHIRP-STOPPED"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b8a4
// 地址：0x6b8a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b8a4(int *param_1)

{
  if (param_1[0x259] != 0) {
    FUN_00069e9e();
    FUN_000338a0(param_1[0x14a],3,"DPP-CHIRP-STOPPED ");
  }
  param_1[0x25a] = 0;
  FUN_00033dac(param_1[0x259]);
  param_1[0x259] = 0;
  if (param_1[0x260] != 0) {
    FUN_0006b1d4(param_1);
  }
  param_1[0x260] = 0;
  param_1[0x25b] = 0;
  free((void *)param_1[0x25c]);
  param_1[0x25c] = 0;
  FUN_00032538(0x6cb1d,param_1,0);
  FUN_00032538(0x6cca9,param_1,0);
  if (*(int *)(*param_1 + 0x4e4) == 0x6c97d) {
    *(undefined4 *)(*param_1 + 0x4e4) = 0;
  }
  return;
}
