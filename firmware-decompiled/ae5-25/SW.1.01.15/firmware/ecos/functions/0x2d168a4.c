// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "pstDvdSetting->ParentalLevel = %d "，读写参数对象字段。
// 名称：FUN_ram_02d168a4
// 地址：0x2d168a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d168a4(undefined2 *param_1,undefined1 *param_2)

{
  param_1[3] = 8;
  FUN_ram_02e6869e("pstDvdSetting->ParentalLevel = %d\n",8);
  param_1[2] = 0x5553;
  *param_1 = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  *param_2 = 1;
  param_2[1] = 1;
  param_2[2] = 0;
  param_2[3] = 1;
  param_2[4] = 1;
  param_2[5] = 1;
  param_2[6] = 0;
  param_2[8] = 100;
  param_2[7] = 0;
  param_2[9] = 1;
  return;
}
