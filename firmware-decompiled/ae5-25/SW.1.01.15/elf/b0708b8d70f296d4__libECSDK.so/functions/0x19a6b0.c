// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af80c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019a6b0
// 地址：0x19a6b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019a6b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_14 [2];

  if (*(char *)(param_1 + 0xc4) != '\0') {
    return 8;
  }
  if ((param_2 == -1) ||
     (local_14[0] = param_2, iVar1 = FUN_001af80c(param_1 + 0x60,local_14), iVar1 == 0)) {
    return 5;
  }
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  return 0;
}
