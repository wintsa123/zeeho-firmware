// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000a4474
// 地址：0xa4474
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a4474(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = 0;
    piVar2 = (int *)(*(int *)(param_1 + 0x1c) + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*(int *)(*piVar2 + 4) == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(param_1 + 0x18));
  }
  return -1;
}
