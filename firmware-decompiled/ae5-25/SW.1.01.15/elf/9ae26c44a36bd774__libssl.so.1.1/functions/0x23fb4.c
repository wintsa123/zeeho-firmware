// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023d90、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_00023fb4
// 地址：0x23fb4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023fb4(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *local_14 [2];

  if (param_3 == 0) {
    return true;
  }
  iVar1 = FUN_00023d90(param_1,param_3,local_14);
  if (iVar1 != 0) {
    memcpy(local_14[0],param_2,param_3);
  }
  return iVar1 != 0;
}
