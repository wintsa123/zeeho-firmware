// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_415ca486
// 地址：0x415ca486
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ca486(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (*param_1 == 0) {
    piVar1 = operator_new(0x1c);
    FUN_415cea94(piVar1,param_1);
    iVar2 = FUN_415d02a8(piVar1);
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      piVar1 = operator_new(0x30);
      FUN_415cf004(piVar1,param_1);
    }
    *param_1 = (int)piVar1;
  }
  return *param_1;
}
