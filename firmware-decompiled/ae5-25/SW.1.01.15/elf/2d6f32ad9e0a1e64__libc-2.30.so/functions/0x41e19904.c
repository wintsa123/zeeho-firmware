// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "sol_map[cnt].sol != -1"，并访问全局量 UNK_41e4055c，根据条件分支处理。
// 名称：FUN_41e19904
// 地址：0x41e19904
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e19904(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  piVar3 = (int *)&UNK_41e4055c;
  iVar1 = -1;
  while( true ) {
    if (piVar3[2] == param_2) {
      if (piVar3[1] == param_1) {
        return iVar2;
      }
      if (iVar1 == -1) {
        iVar1 = iVar2;
      }
    }
    if (piVar3 == (int *)&UNK_41e405a4) break;
    piVar3 = piVar3 + 3;
    iVar2 = *piVar3;
    if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("sol_map[cnt].sol != -1","../sysdeps/unix/sysv/linux/getsourcefilter.c",0x46,
                    "__get_sol");
    }
  }
  return iVar1;
}
