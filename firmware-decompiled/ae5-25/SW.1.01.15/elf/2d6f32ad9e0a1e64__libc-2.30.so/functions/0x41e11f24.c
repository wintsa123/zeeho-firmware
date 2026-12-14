// 功能：实现 __fwprintf_chk：处理相关业务逻辑；调用 FUN_41db4e70，根据条件分支处理。
// 名称：__fwprintf_chk
// 地址：0x41e11f24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __fwprintf_chk(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_4;

  if (param_2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uStack_4 = param_4;
  FUN_41db4e70(param_1,param_3,&uStack_4,uVar1);
  return;
}
