// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_000564c4
// 地址：0x564c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000564c4(undefined4 *param_1)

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
  pcVar1 = DAT_00075874;
  param_1[5] = 0;
  (*pcVar1)(param_1[6]);
  pcVar1 = DAT_00075874;
  param_1[6] = 0;
  (*pcVar1)(param_1[8]);
  pcVar1 = DAT_00075874;
  param_1[8] = 0;
  (*pcVar1)(param_1[9]);
  pcVar1 = DAT_00075874;
  param_1[9] = 0;
  (*pcVar1)(param_1[10]);
  pcVar1 = DAT_00075874;
  param_1[10] = 0;
  (*pcVar1)(param_1[0xd]);
  pcVar1 = DAT_00075874;
  param_1[0xd] = 0;
  (*pcVar1)(param_1[7]);
  pcVar1 = DAT_00075874;
  param_1[7] = 0;
  (*pcVar1)(param_1[0xb]);
  pcVar1 = DAT_00075874;
  param_1[0xb] = 0;
  (*pcVar1)(param_1[0xc]);
  param_1[0xc] = 0;
  return;
}
