// 功能：实现 __vasprintf_chk：处理相关业务逻辑；调用 FUN_41dbdf14，根据条件分支处理。
// 名称：__vasprintf_chk
// 地址：0x41e1228c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __vasprintf_chk(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  FUN_41dbdf14(param_1,param_3,param_4,uVar1);
  return;
}
