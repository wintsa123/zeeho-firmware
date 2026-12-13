// 功能：功能未能确认；帧缓冲的查找路径（fb_find_best_display），调用 __memzero、fb_find_best_mode。
// 名称：fb_find_best_display
// 地址：0xc054c184
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fb_find_best_display(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uStack_b8;
  uint uStack_b4;

  piVar2 = (int *)0x0;
  if (param_2[1] != 0) {
    piVar1 = (int *)*param_2;
    if ((piVar1 == (int *)0x0) || (param_2 == (int *)*param_2)) {
      return (int *)0x0;
    }
    if (piVar1 == param_2) {
      piVar2 = (int *)0x0;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar1 + 2;
      piVar2 = piVar3;
      do {
        if ((piVar1[0xf] & 0x10U) != 0) goto LAB_c054c1ba;
        piVar1 = (int *)*piVar1;
        piVar2 = piVar1 + 2;
      } while (param_2 != piVar1);
      piVar2 = (int *)0x0;
    }
LAB_c054c1ba:
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0x86) << 0x1e)) {
      if ((*(char *)(param_1 + 0x8a) != '\0') && (*(char *)(param_1 + 0x8b) != '\0')) {
        __memzero(&uStack_b8,0xa0);
        uStack_b8 = ((uint)*(byte *)(param_1 + 0x8a) * 0x1c20) / 0xfe;
        uStack_b4 = ((uint)*(byte *)(param_1 + 0x8b) * 0x1c20) / 0xfe;
        piVar1 = (int *)fb_find_best_mode(&uStack_b8,param_2);
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
      }
      if (piVar2 == (int *)0x0) {
        piVar2 = piVar3;
      }
    }
  }
  return piVar2;
}
