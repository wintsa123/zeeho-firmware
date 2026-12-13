// 功能：功能未能确认。
// 名称：bnep_get_addr
// 地址：0x1bc778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bnep_get_addr(undefined2 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = CONCAT11(*param_2,param_2[1]);
  iVar2 = __stack_chk_guard;
  param_1[1] = CONCAT11(param_2[2],param_2[3]);
  param_1[2] = CONCAT11(param_2[4],param_2[5]);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
