// 功能：实现 __woverflow：处理相关业务逻辑；调用 FUN_41dbcfcc、FUN_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。
// 名称：__woverflow
// 地址：0x41dbb3a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __woverflow(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x6c) == 0) {
    FUN_41dbcfcc(param_1,1);
  }
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 + 0xbe1a03f8U < 0x5e8) {
                    /* WARNING: Could not recover jumptable at 0x41dbb3c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xc))(param_1,param_2);
    return;
  }
  FUN_41dbf290();
                    /* WARNING: Could not recover jumptable at 0x41dbb3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))(param_1,param_2);
  return;
}
