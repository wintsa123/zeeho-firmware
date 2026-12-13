// 功能：功能未能确认；可见调用方 neb::CJsonObject::GetArraySize。
// 名称：FUN_00014980
// 地址：0x14980
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014980(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (piVar2 != (int *)0x0);
  return iVar1;
}
