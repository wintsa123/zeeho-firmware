// 功能：功能未能确认；可见循环处理逻辑。
// 名称：propagation_next.part.0
// 地址：0xc04ac034
// 组件：Linux
// 反编译器：Ghidra 12.2

int propagation_next_part_0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = *(int *)(param_1 + 0x70);
    if (iVar2 == *(int *)(param_2 + 0x70)) {
      iVar2 = *(int *)(param_1 + 0x58) + -0x58;
      if (param_2 == iVar2) {
        iVar2 = 0;
      }
      return iVar2;
    }
    piVar1 = (int *)(param_1 + 0x68);
    param_1 = iVar2;
  } while (*piVar1 == iVar2 + 0x60);
  return *piVar1 + -0x68;
}
