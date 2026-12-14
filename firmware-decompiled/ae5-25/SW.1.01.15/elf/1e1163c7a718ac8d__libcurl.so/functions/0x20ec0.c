// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DES_set_odd_parity、DES_set_key_unchecked。
// 名称：FUN_00020ec0
// 地址：0x20ec0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020ec0(uchar *param_1,DES_key_schedule *param_2)

{
  uchar local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  uchar local_19;

  local_20 = *param_1;
  local_1e = param_1[2] >> 2 | param_1[1] << 6;
  local_1c = param_1[4] >> 4 | param_1[3] << 4;
  local_1f = param_1[1] >> 1 | local_20 << 7;
  local_1b = param_1[5] >> 5 | param_1[4] << 3;
  local_1d = param_1[3] >> 3 | param_1[2] << 5;
  local_1a = param_1[6] >> 6 | param_1[5] << 2;
  local_19 = param_1[6] << 1;
  DES_set_odd_parity((DES_cblock *)&local_20);
  DES_set_key_unchecked((const_DES_cblock *)&local_20,param_2);
  return;
}
