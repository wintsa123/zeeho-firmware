// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040f20、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d508
// 地址：0x2d508
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d508(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00040f20(param_1 + 7,param_2 + 7);
  if (((iVar1 == 0) || (iVar1 = FUN_00040f20(param_1 + 0xd,param_2 + 0xd), iVar1 == 0)) ||
     (iVar1 = FUN_00040f20(param_1 + 1,param_2 + 1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    memcpy(param_1 + 0x14,param_2 + 0x14,0x80);
    param_1[0x13] = param_2[0x13];
    *param_1 = *param_2;
    uVar2 = 1;
  }
  return uVar2;
}
