// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000f469c
// 地址：0xf469c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f469c(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = -param_3;
  uVar2 = param_3 - 1;
  *param_1 = *param_2 & uVar1 ^ *param_1 & uVar2;
  param_1[1] = param_2[1] & uVar1 ^ uVar2 & param_1[1];
  param_1[2] = param_2[2] & uVar1 ^ uVar2 & param_1[2];
  param_1[3] = param_2[3] & uVar1 ^ uVar2 & param_1[3];
  param_1[4] = param_2[4] & uVar1 ^ uVar2 & param_1[4];
  param_1[5] = param_2[5] & uVar1 ^ uVar2 & param_1[5];
  param_1[6] = param_2[6] & uVar1 ^ param_1[6] & uVar2;
  param_1[7] = uVar2 & param_1[7] ^ uVar1 & param_2[7];
  return;
}
