// 功能：功能未能确认；可见循环处理逻辑。
// 名称：dfb_palette_equal
// 地址：0x54d14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_palette_equal(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == param_2) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0xac);
  if (iVar4 != *(int *)(param_2 + 0xac)) {
    return 0;
  }
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0xb0) + -4);
    piVar2 = (int *)(*(int *)(param_2 + 0xb0) + -4);
    iVar3 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      if (*piVar1 != *piVar2) {
        return 0;
      }
    } while (iVar3 != iVar4);
  }
  return 1;
}
