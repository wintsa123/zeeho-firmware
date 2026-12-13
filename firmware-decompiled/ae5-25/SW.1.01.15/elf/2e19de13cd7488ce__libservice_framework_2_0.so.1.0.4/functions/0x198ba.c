// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000198ba
// 地址：0x198ba
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_000198ba(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + 4;
  iVar1 = iVar3;
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) < *param_2) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar3 != iVar1) && (*param_2 < *(int *)(iVar1 + 0x10))) {
    iVar1 = iVar3;
  }
  return iVar1;
}
