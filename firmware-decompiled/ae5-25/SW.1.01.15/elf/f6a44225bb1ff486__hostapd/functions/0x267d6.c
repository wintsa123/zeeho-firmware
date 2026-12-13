// 功能：功能未能确认；函数体调用了 FUN_00033632。
// 名称：FUN_000267d6
// 地址：0x267d6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000267d6(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_00033632(piVar1,0x5c);
    piVar1 = (int *)iVar2;
  }
  *param_1 = 0;
  return;
}
