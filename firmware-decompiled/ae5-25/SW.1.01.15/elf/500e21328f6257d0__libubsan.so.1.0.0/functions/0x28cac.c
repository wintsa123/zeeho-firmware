// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_backtrace_create_state、FUN_00018ff0，使用字符串 "/proc/self/exe"，并访问全局量 DAT_0002895d，根据条件分支处理。
// 名称：FUN_00028cac
// 地址：0x28cac
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00028cac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __asan_backtrace_create_state("/proc/self/exe",0,&DAT_0002895d,0,param_4);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00018ff0(param_1,0xc);
    puVar2[2] = iVar1;
    *puVar2 = &PTR_FUN_00028960_1_00054644;
    puVar2[1] = 0;
  }
  return;
}
