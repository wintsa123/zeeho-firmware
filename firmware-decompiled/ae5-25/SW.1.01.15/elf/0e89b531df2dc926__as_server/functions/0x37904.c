// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00037904
// 地址：0x37904
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037904(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *pvVar1;

  *(undefined4 *)(param_1 + 0x18) = 0;
  pvVar1 = operator_new(0x130);
  FUN_00036e8c(pvVar1,param_2,param_3);
  *(void **)(param_1 + 0x1c) = pvVar1;
  FUN_000377b8(param_1,2,param_4,param_5,param_6,param_7);
  return param_1;
}
