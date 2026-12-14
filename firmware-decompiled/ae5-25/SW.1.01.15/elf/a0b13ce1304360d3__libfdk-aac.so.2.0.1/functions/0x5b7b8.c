// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0005b81c，根据条件分支处理，读写参数对象字段，使用常量 0x7ff。
// 名称：FUN_0005b7b8
// 地址：0x5b7b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005b7b8(int *param_1)

{
  int iVar1;
  int local_58 [17];

  iVar1 = *param_1;
  if (iVar1 < 8) {
    if (5 < iVar1) {
LAB_0005b81c:
      iVar1 = param_1[0x1b];
      if (iVar1 == 0xff) {
        iVar1 = -1;
      }
      return iVar1;
    }
    if ((iVar1 == 2) && (*(ushort *)((int)param_1 + 0x76) != 0x7ff)) {
      local_58[0] = 0;
      local_58[1] = 1;
      local_58[2] = 2;
      local_58[3] = 3;
      local_58[4] = 4;
      local_58[5] = 5;
      local_58[6] = 5;
      local_58[7] = 7;
      local_58[8] = 0;
      local_58[9] = 0;
      local_58[10] = 0;
      local_58[0xb] = 6;
      local_58[0xc] = 7;
      local_58[0xd] = 0x16;
      local_58[0xe] = 7;
      local_58[0xf] = 0;
      return ((uint)*(ushort *)(param_1 + 0x1d) +
             local_58[*(byte *)((int)param_1 + 0x6e)] * (uint)*(ushort *)((int)param_1 + 0x76) * 4)
             * 8;
    }
  }
  else if (iVar1 == 10) goto LAB_0005b81c;
  return -1;
}
