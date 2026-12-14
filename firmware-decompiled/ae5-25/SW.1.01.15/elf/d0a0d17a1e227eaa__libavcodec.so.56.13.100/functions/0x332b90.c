// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00332af8、FUN_00332b24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00332b90
// 地址：0x332b90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00332b90(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;

  if (param_2 == 3) {
    uVar1 = FUN_00332af8(param_1,param_3);
    return uVar1;
  }
  if (param_2 == 4) {
    uVar1 = FUN_00332b24(param_1,param_3);
    return uVar1;
  }
  if (param_2 != 1) {
    return 0xffffffff;
  }
  pbVar2 = (byte *)*param_1;
  if (param_1[1] - (int)pbVar2 < 1) {
    uVar1 = 0;
  }
  else {
    *param_1 = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
  }
  return uVar1;
}
