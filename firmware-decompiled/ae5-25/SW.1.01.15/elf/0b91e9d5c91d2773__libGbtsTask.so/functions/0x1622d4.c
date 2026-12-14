// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrIsSpace、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：FUN_001622d4
// 地址：0x1622d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001622d4(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = __stack_chk_guard;
  do {
    pcVar3 = param_1;
    iVar2 = CsrIsSpace(*pcVar3);
    if ((iVar2 != 0) || (param_1 = pcVar3 + 1, *pcVar3 == '>' || *pcVar3 == '/')) break;
    pcVar3 = (char *)0x0;
  } while (param_1 < param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar3);
  }
  return;
}
