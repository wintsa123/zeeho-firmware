// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af5a4、FUN_001b4244，操作全局量 DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a97ec
// 地址：0x1a97ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a97ec(int param_1)

{
  code *pcVar1;

  if (param_1 == 0) {
    return;
  }
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x170));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x174));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x17c));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x180));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x178));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xf4));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xd4));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xf8));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xd8));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x290));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x294));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x29c));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x298));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2b4));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2a0));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2a4));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2a8));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2ac));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2b0));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x2e8));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x94));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xac));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xa4));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xa8));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xdc));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xbc));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x39c));
  *(undefined4 *)(param_1 + 0x39c) = 0;
  FUN_001af5a4(param_1 + 0x2b8,0);
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x390));
  *(undefined4 *)(param_1 + 0x390) = 0;
  FUN_001b4244(param_1 + 0x1f8);
  FUN_001b4244(param_1 + 0x224);
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x3a8));
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  (*DAT_003624e0)(param_1);
  return;
}
