// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c1778，返回处理结果。
// 名称：FUN_000c1e38
// 地址：0xc1e38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000c1e38(int *param_1)

{
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  local_50 = *param_1;
  iStack_4c = param_1[1];
  iStack_48 = param_1[2];
  iStack_44 = param_1[3];
  local_40 = param_1[4];
  iStack_3c = param_1[5];
  iStack_38 = param_1[6];
  iStack_34 = param_1[7];
  local_30 = param_1[8];
  iStack_2c = param_1[9];
  iStack_28 = param_1[10];
  iStack_24 = param_1[0xb];
  local_20 = param_1[0xc];
  iStack_1c = param_1[0xd];
  iStack_18 = param_1[0xe];
  iStack_14 = param_1[0xf];
  FUN_000c1778(&local_50);
  return (local_50 << 0x1f) >> 0x1f;
}
