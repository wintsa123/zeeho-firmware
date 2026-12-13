// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001eee0
// 地址：0x1eee0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001eee0(int *param_1,int param_2,int *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;

  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR___cxa_pure_virtual_0003edb8;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    puVar1 = (undefined *)param_3[1];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0x30;
    puVar1 = &DAT_0003ee04;
  }
  *(undefined **)((int)param_1 + (int)puVar3) = puVar1;
  FUN_000141ac(param_1 + 7);
  FUN_000141ac(param_1 + 2);
  return param_1;
}
