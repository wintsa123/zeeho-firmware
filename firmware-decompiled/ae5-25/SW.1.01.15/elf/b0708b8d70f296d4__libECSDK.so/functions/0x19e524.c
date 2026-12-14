// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019c060、memset，操作全局量 DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019e524
// 地址：0x19e524
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019e524(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  if ((code *)param_1[7] != (code *)0x0) {
    (*(code *)param_1[7])(param_1[8]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[3] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[8] = param_1;
  FUN_0019c060(param_1[10]);
  if ((int)(param_1[0x12] << 0x1f) < 0) {
    FUN_0019c060(param_1[0xb]);
  }
  (*DAT_003624e0)(param_1[0xc]);
  pcVar1 = DAT_003624e0;
  param_1[0xc] = 0;
  (*pcVar1)(param_1[0xe]);
  pcVar1 = DAT_003624e0;
  param_1[0xe] = 0;
  (*pcVar1)(param_1[0xd]);
  uVar2 = *param_1;
  memset(param_1,0,0x168);
  *param_1 = uVar2;
  return;
}
