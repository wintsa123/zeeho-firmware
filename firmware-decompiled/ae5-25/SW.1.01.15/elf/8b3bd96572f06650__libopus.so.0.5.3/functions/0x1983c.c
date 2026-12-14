// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001b50c、memset、FUN_00019698、FUN_00013dac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001983c
// 地址：0x1983c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001983c(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0001b50c(48000,0x3c0,0,param_4,param_4);
  if (2 < param_3) {
    return -1;
  }
  if (param_1 == (int *)0x0) {
    return -7;
  }
  memset(param_1,0,
         (param_3 * (*(int *)(iVar1 + 4) + 0x800) + param_3 * 0xc + 0x15 + *(int *)(iVar1 + 8) * 4)
         * 4);
  iVar3 = *(int *)(iVar1 + 4);
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[1] = iVar3;
  param_1[6] = iVar2;
  param_1[7] = 1;
  *param_1 = iVar1;
  param_1[2] = param_3;
  param_1[3] = param_3;
  FUN_00019698(param_1,0xfbc);
  iVar1 = FUN_00013dac(param_2);
  param_1[4] = iVar1;
  return -(uint)(iVar1 == 0);
}
