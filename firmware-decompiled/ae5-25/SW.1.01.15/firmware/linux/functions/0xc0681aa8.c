// 功能：在ping协议哈希表中查找首个匹配socket：按saddr/port或family遍历桶，返回匹配的socket。
// 名称：ping_get_first
// 地址：0xc0681aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ping_get_first(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x48);
  *piVar3 = param_2;
  if (param_2 < 0x40) {
    piVar2 = (int *)(&DAT_c084debc + param_2 * 4);
    param_2 = param_2 + 1;
    do {
      if ((-1 < *piVar2 << 0x1f) && (piVar1 = (int *)*piVar2, -1 < (int)piVar1 << 0x1f)) {
        do {
          if ((short)piVar1[-0x11] == (short)piVar3[1]) {
            return piVar1 + -0x15;
          }
          piVar1 = (int *)*piVar1;
        } while (-1 < (int)piVar1 << 0x1f);
      }
      *piVar3 = param_2;
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 1;
    } while (param_2 != 0x41);
  }
  return (int *)0x0;
}
