// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，读写参数对象字段。
// 名称：FUN_001a1ae0
// 地址：0x1a1ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a1ae0(undefined4 *param_1)

{
  code *pcVar1;

  (*DAT_003624e0)(*param_1);
  pcVar1 = DAT_003624e0;
  *param_1 = 0;
  (*pcVar1)(param_1[1]);
  pcVar1 = DAT_003624e0;
  param_1[1] = 0;
  (*pcVar1)(param_1[2]);
  pcVar1 = DAT_003624e0;
  param_1[2] = 0;
  (*pcVar1)(param_1[4]);
  pcVar1 = DAT_003624e0;
  param_1[4] = 0;
  (*pcVar1)(param_1[5]);
  pcVar1 = DAT_003624e0;
  param_1[5] = 0;
  (*pcVar1)(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[3] = 0;
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfc;
  return;
}
