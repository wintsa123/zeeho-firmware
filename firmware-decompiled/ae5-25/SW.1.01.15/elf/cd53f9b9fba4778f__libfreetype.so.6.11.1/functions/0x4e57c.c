// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004e58e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e57c
// 地址：0x4e57c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004e57c(undefined4 *param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  do {
    if ((byte *)param_1[2] <= pbVar2) {
      uVar1 = 0xffffffff;
      goto LAB_0004e58e;
    }
    *param_1 = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (uVar1 == 0x20 || uVar1 == 9);
  if (uVar1 == 10 || uVar1 == 0xd) {
    param_1[3] = 2;
    return uVar1;
  }
  if (uVar1 == 0x3b) {
    param_1[3] = 1;
    return 0x3b;
  }
  if (uVar1 != 0x1a) {
    return uVar1;
  }
LAB_0004e58e:
  param_1[3] = 3;
  return uVar1;
}
