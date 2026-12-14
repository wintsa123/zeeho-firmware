// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putchar、puts，使用字符串 "ROOT"，并访问全局量 LAB_00018194，根据条件分支处理。
// 名称：FUN_00018168
// 地址：0x18168
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00018168(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = iVar2 + 1;
      putchar(9);
    } while (iVar2 != param_3);
  }
  if (*param_1 == 0) {
    puts("ROOT");
    piVar1 = (int *)*param_2;
    if (piVar1 == (int *)0x0) {
      if (*param_1 == 0) {
        return;
      }
      goto code_r0x000119e8;
    }
    if (*param_1 == 0) goto LAB_00018194;
  }
  else if (*param_2 == 0) {
code_r0x000119e8:
    puts("LEAF");
    return;
  }
  puts("NODE");
  piVar1 = (int *)*param_2;
  if (piVar1 == (int *)0x0) {
    return;
  }
LAB_00018194:
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00018168(piVar1 + 4,piVar1 + 5,param_3 + 1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
