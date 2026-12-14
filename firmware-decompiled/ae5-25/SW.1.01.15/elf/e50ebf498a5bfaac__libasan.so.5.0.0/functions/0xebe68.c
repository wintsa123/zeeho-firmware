// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_create_state、FUN_000dc2a8，使用字符串 "/proc/self/exe"，并访问全局量 DAT_000ebb19，根据条件分支处理。
// 名称：FUN_000ebe68
// 地址：0xebe68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ebe68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __asan_backtrace_create_state("/proc/self/exe",0,&DAT_000ebb19,0,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_000dc2a8(param_1,0xc);
    puVar2[2] = iVar1;
    *puVar2 = &PTR_FUN_000ebb1c_1_0012d644;
    puVar2[1] = 0;
  }
  return;
}
