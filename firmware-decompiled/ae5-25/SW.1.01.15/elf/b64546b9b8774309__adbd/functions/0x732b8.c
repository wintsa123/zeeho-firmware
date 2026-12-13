// 功能：功能未能确认；检查条件 param_1[4] == 4。
// 名称：FUN_000732b8
// 地址：0x732b8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000732b8(int *param_1,int *param_2)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x20) == 0)) {
    FUN_00020326(6,0x92,0x96,"pmeth_gn.c",0x8c);
    iVar1 = -2;
  }
  else if (param_1[4] == 4) {
    if (param_2 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      if (*param_2 == 0) {
        iVar1 = FUN_000713cc();
        *param_2 = iVar1;
      }
      iVar1 = (**(code **)(*param_1 + 0x20))(param_1,*param_2);
      if (iVar1 < 1) {
        FUN_000717dc(*param_2);
        *param_2 = 0;
      }
    }
  }
  else {
    FUN_00020326(6,0x92,0x97,"pmeth_gn.c",0x92);
    iVar1 = -1;
  }
  return iVar1;
}
