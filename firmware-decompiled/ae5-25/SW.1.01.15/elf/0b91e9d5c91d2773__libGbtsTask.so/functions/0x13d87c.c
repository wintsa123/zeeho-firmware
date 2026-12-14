// 功能：实现 CsrBtFread：处理相关业务逻辑；调用 CsrFileRead、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFread
// 地址：0x13d87c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFread(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  uVar1 = CsrFileRead(param_1,param_3 * param_2,param_4,&local_18);
  uVar2 = 0;
  if ((uVar1 & 0xfffd) == 0) {
    uVar2 = local_18;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
