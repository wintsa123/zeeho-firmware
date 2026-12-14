// 功能：实现 __asan_backtrace_pcinfo：处理相关业务逻辑；调用 FUN_0002e440，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：__asan_backtrace_pcinfo
// 地址：0x2e56c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_backtrace_pcinfo
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e440(param_1,param_4,param_5);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002e59a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(param_1 + 0xc))(param_1,param_2,param_3,param_4);
  return uVar2;
}
