// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0006aa50
// 地址：0x6aa50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006aa50(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)*(int *)(param_1 + 8);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1[8] = 0;
    piVar1[2] = 0;
    FUN_0006a9b4();
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0006a9b4(param_1);
  return;
}
