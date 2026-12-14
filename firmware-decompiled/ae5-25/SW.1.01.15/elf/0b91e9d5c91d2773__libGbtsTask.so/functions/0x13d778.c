// 功能：实现 CsrBtFopenByMode：处理相关业务逻辑；调用 FUN_0013d6d4、CsrFileOpen、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFopenByMode
// 地址：0x13d778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFopenByMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar1 = FUN_0013d6d4(param_2,&__DT_PLTGOT);
  iVar2 = CsrFileOpen(&local_20,param_1,uVar1,param_3);
  if (iVar2 != 0) {
    local_20 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_20);
  }
  return;
}
