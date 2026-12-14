// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007dfc4
// 地址：0x7dfc4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007dfc4(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;

  cVar1 = param_1[4];
  *param_1 = (char)(((short)*param_1 * 2 + (int)param_1[1]) / 3);
  param_1[4] = (char)(((int)param_1[6] + (int)param_1[7]) / 2);
  param_1[1] = (char)(((short)param_1[2] * 2 + (int)param_1[1]) / 3);
  param_1[2] = (char)(((short)param_1[3] * 2 + (int)cVar1) / 3);
  param_1[3] = (char)(((short)param_1[5] * 2 + (int)cVar1) / 3);
  param_1[5] = (char)(((int)param_1[8] + (int)param_1[9]) / 2);
  param_1[6] = param_1[10];
  param_1[7] = param_1[0xb];
  param_1[8] = (char)(((int)param_1[0xc] + (int)param_1[0xd]) / 2);
  param_1[9] = (char)(((int)param_1[0xe] + (int)param_1[0xf]) / 2);
  param_1[10] = param_1[0x10];
  param_1[0xb] = param_1[0x11];
  param_1[0xc] = param_1[0x12];
  param_1[0xd] = param_1[0x13];
  uVar2 = (int)param_1[0x1c] + (int)param_1[0x1d] + (int)param_1[0x1e] + (int)param_1[0x1f];
  uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
  if ((int)uVar2 < 0) {
    uVar3 = uVar2 + 3;
  }
  param_1[0xe] = (char)(((int)param_1[0x14] + (int)param_1[0x15]) / 2);
  param_1[0xf] = (char)(((int)param_1[0x16] + (int)param_1[0x17]) / 2);
  param_1[0x10] = (char)(((int)param_1[0x18] + (int)param_1[0x19]) / 2);
  param_1[0x11] = (char)(((int)param_1[0x1a] + (int)param_1[0x1b]) / 2);
  param_1[0x12] = (char)((int)uVar3 >> 2);
  param_1[0x13] = (char)(((int)param_1[0x20] + (int)param_1[0x21]) / 2);
  return;
}
