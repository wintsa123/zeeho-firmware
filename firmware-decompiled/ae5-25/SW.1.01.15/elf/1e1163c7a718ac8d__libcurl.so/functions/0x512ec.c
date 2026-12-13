// 功能：功能未能确认。
// 名称：FUN_000512ec
// 地址：0x512ec
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000512ec(undefined4 *param_1)

{
  code *pcVar1;

  (*DAT_00075874)(*param_1);
  pcVar1 = DAT_00075874;
  *param_1 = 0;
  (*pcVar1)(param_1[1]);
  pcVar1 = DAT_00075874;
  param_1[1] = 0;
  (*pcVar1)(param_1[2]);
  pcVar1 = DAT_00075874;
  param_1[2] = 0;
  (*pcVar1)(param_1[3]);
  pcVar1 = DAT_00075874;
  param_1[3] = 0;
  (*pcVar1)(param_1[4]);
  pcVar1 = DAT_00075874;
  param_1[4] = 0;
  (*pcVar1)(param_1[5]);
  param_1[5] = 0;
  param_1[6] = 0;
  *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xfc00;
  return;
}
