// 功能：实现 __overflow：处理相关业务逻辑；调用 FUN_41dbf290，根据条件分支处理，返回处理结果，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。
// 名称：__overflow
// 地址：0x41dc17ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __overflow(_IO_FILE *param_1,int param_2)

{
  int iVar1;

  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  iVar1 = param_1[1]._flags;
  if (iVar1 + 0xbe1a03f8U < 0x5e8) {
                    /* WARNING: Could not recover jumptable at 0x41dc17d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar1 + 0xc))();
    return iVar1;
  }
  FUN_41dbf290();
                    /* WARNING: Could not recover jumptable at 0x41dc17ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(iVar1 + 0xc))(param_1,param_2);
  return iVar1;
}
