// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001cba8c
// 地址：0x1cba8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cba8c(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_001c9d84(param_3);
  uVar2 = *puVar1;
  puVar1 = operator_new(4,param_2);
  *puVar1 = uVar2;
  return;
}
