// 功能：实现 rfc_find_mux_by_bd_addr：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_0027f496，根据条件分支处理，包含循环遍历。
// 名称：rfc_find_mux_by_bd_addr
// 地址：0x27f468
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_find_mux_by_bd_addr(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = *(int **)(*param_1 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = CsrBtBdAddrEq(piVar3 + 0xf,param_2);
    if (iVar2 != 0) goto LAB_0027f496;
  }
  piVar3 = (int *)0x0;
LAB_0027f496:
  iVar2 = __stack_chk_guard;
  param_1[1] = (int)piVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
