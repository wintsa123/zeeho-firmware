// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：flex_array_shrink
// 地址：0xc0538b64
// 组件：Linux
// 反编译器：Ghidra 12.2

int flex_array_shrink(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1[1] != 0) {
    if (*param_1 == 0) {
      return 0;
    }
    iVar4 = 0;
    if (0xfec < (uint)(*param_1 * param_1[1])) {
      piVar3 = param_1 + 4;
      do {
        while( true ) {
          piVar3 = piVar3 + 1;
          iVar1 = *piVar3;
          if (iVar1 != 0) break;
LAB_c0538ba0:
          if (piVar3 == param_1 + 0x3ff) {
            return iVar4;
          }
        }
        pcVar2 = (char *)(iVar1 + -1);
        do {
          pcVar2 = pcVar2 + 1;
          if (*pcVar2 != 'l') goto LAB_c0538ba0;
        } while (pcVar2 != (char *)(iVar1 + 0xfff));
        *piVar3 = 0;
        iVar4 = iVar4 + 1;
        kfree();
      } while (piVar3 != param_1 + 0x3ff);
    }
  }
  return iVar4;
}
