// 功能：实现 __swprintf_chk：处理相关业务逻辑；调用 __chk_fail、FUN_41dbaf1c，根据条件分支处理。
// 名称：__swprintf_chk
// 地址：0x41e11ea0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __swprintf_chk(undefined4 param_1,uint param_2,int param_3,uint param_4,undefined4 param_5,
                   undefined1 param_6)

{
  undefined4 uVar1;

  if (param_4 < param_2) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  if (param_3 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  FUN_41dbaf1c(param_1,param_2,param_5,&param_6,uVar1);
  return;
}
