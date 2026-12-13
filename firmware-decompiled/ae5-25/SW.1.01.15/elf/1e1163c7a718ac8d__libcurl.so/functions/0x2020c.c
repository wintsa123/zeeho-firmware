// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x404 处的操作。
// 名称：FUN_0002020c
// 地址：0x2020c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002020c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + -4);
  do {
    piVar3 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0001eba0(piVar1);
      piVar1 = (int *)iVar2;
    }
    *piVar3 = 0;
  } while (piVar3 != (int *)(param_1 + 0x3fc));
  *(undefined4 *)(param_1 + 0x404) = 0;
  return;
}
