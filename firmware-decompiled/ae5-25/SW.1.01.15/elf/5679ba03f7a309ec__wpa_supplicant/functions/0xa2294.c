// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a0a1e、FUN_00020a34、FUN_00020f40、FUN_000a1bcc、free，使用字符串 "DPP-CHIRP-STOPPED"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a2294
// 地址：0xa2294
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a2294(int *param_1)

{
  if (param_1[0x245] != 0) {
    FUN_000a0a1e();
    FUN_00020a34(param_1[0x14a],3,"DPP-CHIRP-STOPPED ");
  }
  param_1[0x246] = 0;
  FUN_00020f40(param_1[0x245]);
  param_1[0x245] = 0;
  if (param_1[0x24c] != 0) {
    FUN_000a1bcc(param_1);
  }
  param_1[0x24c] = 0;
  param_1[0x247] = 0;
  free((void *)param_1[0x248]);
  param_1[0x248] = 0;
  FUN_000257a0(0xa34c1,param_1,0);
  FUN_000257a0(0xa364d,param_1,0);
  if (*(int *)(*param_1 + 0x4e4) == 0xa3321) {
    *(undefined4 *)(*param_1 + 0x4e4) = 0;
  }
  return;
}
