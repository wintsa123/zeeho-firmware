// 功能：实现 CsrBtObexHeaderIndex：处理相关业务逻辑；调用 FUN_00159890、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtObexHeaderIndex
// 地址：0x159984
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexHeaderIndex
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00159890(param_1,param_2,param_4,param_3,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
