// 功能：查找 ge_pid。
// 名称：find_ge_pid
// 地址：0xc042e7d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_ge_pid(int param_1,undefined4 param_2)

{
  int iVar1;

  do {
    iVar1 = find_pid_ns(param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1 = next_pidmap(param_2,param_1);
  } while (0 < param_1);
  return 0;
}
