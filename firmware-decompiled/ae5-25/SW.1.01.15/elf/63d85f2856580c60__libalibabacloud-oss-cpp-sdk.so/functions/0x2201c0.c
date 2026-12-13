// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_002201c0
// 地址：0x2201c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002201c0(void *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = FUN_0017ed44(param_2);
  pvVar2 = operator_new(0x104,param_1);
  FUN_0021fb12(pvVar2,uVar1);
  return;
}
