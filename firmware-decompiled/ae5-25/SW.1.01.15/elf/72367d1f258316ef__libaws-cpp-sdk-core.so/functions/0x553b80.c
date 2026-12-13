// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_endpoints_dispatch_standard_lib_fn_resolve
// 地址：0x553b80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_endpoints_dispatch_standard_lib_fn_resolve
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = (*(code *)(&PTR_FUN_00552084_1_00687930)[param_1])(param_2,param_3,param_4,param_5);
  return uVar1;
}
