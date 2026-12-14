// 功能：实现 CsrBtSppMapSecurityInLevel：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecInLevel、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtSppMapSecurityInLevel
// 地址：0x17f688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppMapSecurityInLevel(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_1e;
  int local_1c;

  local_1e = 0;
  local_1c = __stack_chk_guard;
  iVar1 = ap_get_module();
  if (iVar1 - 0x8701U < 4) {
    uVar2 = 100;
  }
  else {
    uVar2 = 0x74;
  }
  CsrBtScSetSecInLevel(&local_1e,param_1,0,uVar2,0,1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1e);
  }
  return;
}
