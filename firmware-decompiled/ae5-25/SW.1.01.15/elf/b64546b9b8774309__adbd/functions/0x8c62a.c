// 功能：功能未能确认；函数体调用了 FUN_0008c484。
// 名称：FUN_0008c62a
// 地址：0x8c62a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008c62a(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint local_18;
  uint local_14 [2];

  FUN_0008c484(param_1 + 3,param_1 + 2,param_2,param_4);
  FUN_0008c484(param_1 + 1,param_1,param_3,param_5);
  FUN_0008c484(local_14,&local_18,param_3 ^ param_2,param_4 ^ param_5);
  param_1[2] = param_1[1] ^ local_14[0] ^ param_1[3] ^ param_1[2];
  param_1[1] = local_18 ^ param_1[3] ^ param_1[2] ^ *param_1 ^ local_14[0];
  return;
}
