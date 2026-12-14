// 功能：在 u32 过滤器 proto 中按句柄查找节点：高 12 位匹配 hnode 句柄（0xfff00000 特判根节点），低 20 位取桶号并沿 knode 链表比较句柄，找不到返回 NULL。
// 名称：u32_get
// 地址：0xc0644310
// 组件：Linux
// 反编译器：Ghidra 12.2

int * u32_get(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;

  if ((param_2 & 0xfff00000) == 0xfff00000) {
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar1 = (int *)**(int **)(param_1 + 0x1c);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    while ((param_2 & 0xfff00000) != piVar1[1]) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
    }
  }
  if ((param_2 & 0xfffff) != 0) {
    uVar2 = (param_2 & 0xfffff) >> 0xc;
    if ((uint)piVar1[5] < uVar2) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)piVar1[uVar2 + 8];
      if (piVar1 != (int *)0x0) {
        while (param_2 != piVar1[1]) {
          piVar1 = (int *)*piVar1;
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
        }
      }
    }
  }
  return piVar1;
}
