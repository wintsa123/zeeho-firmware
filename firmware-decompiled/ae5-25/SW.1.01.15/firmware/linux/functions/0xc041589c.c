// 功能：功能未能确认；可见循环处理逻辑。
// 名称：id_in_node
// 地址：0xc041589c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 id_in_node(int param_1,int param_2)

{
  int *piVar2;
  int *piVar1;

  piVar1 = (int *)(param_2 + 0x14);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 == param_1) {
      return 1;
    }
    piVar1 = piVar2;
  } while (piVar2 != (int *)(param_2 + 0x34));
  return 0;
}
