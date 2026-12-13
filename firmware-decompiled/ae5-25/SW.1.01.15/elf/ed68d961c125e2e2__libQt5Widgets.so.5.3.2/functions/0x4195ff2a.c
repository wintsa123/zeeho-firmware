// 功能：功能未能确认；函数体调用了 FUN_4195fee0、FUN_4195ff1a。
// 名称：FUN_4195ff2a
// 地址：0x4195ff2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195ff2a(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  for (iVar3 = 0; iVar1 = FUN_4195fee0(param_1 + 0x44), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    piVar2 = (int *)FUN_4195ff1a(param_1 + 0x44,iVar3);
    (**(code **)(**(int **)(*piVar2 + 4) + 0x14))(*(int **)(*piVar2 + 4),param_2);
  }
  return;
}
