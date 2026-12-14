// 功能：实现 __vsnprintf_chk：处理相关业务逻辑；调用 __chk_fail、FUN_41dbe148，根据条件分支处理。
// 名称：__vsnprintf_chk
// 地址：0x41e1157c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __vsnprintf_chk(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,
                    undefined4 param_5)

{
  if (param_4 < param_2) {
                    /* WARNING: Subroutine does not return */
    __chk_fail(param_1,param_2,param_5);
  }
  FUN_41dbe148();
  return;
}
