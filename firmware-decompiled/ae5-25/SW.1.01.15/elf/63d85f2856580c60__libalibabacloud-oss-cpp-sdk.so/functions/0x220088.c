// 功能：功能未能确认；函数体调用了 FUN_0021ea84。
// 名称：FUN_00220088
// 地址：0x220088
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_00220088(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)FUN_0021ea84(param_1);
  uVar2 = *puVar1;
  puVar1 = (uint *)FUN_0021ea84(param_2);
  return uVar2 < *puVar1;
}
