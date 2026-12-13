// 功能：功能未能确认；检查条件 param_2 == 3。
// 名称：FUN_0009696a
// 地址：0x9696a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009696a(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    FUN_00020326(0x25,0x6e,0x43,"dso_lib.c",0x139);
    iVar1 = -1;
  }
  else if (param_2 == 3) {
    param_1[3] = param_1[3] | param_3;
    iVar1 = 0;
  }
  else {
    if (param_2 < 4) {
      if (param_2 == 1) {
        return param_1[3];
      }
      if (param_2 == 2) {
        param_1[3] = param_3;
        return 0;
      }
    }
    if ((*param_1 == 0) || (*(int *)(*param_1 + 0x14) == 0)) {
      FUN_00020326(0x25,0x6e,0x6c,"dso_lib.c",0x14e);
      iVar1 = -1;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
    }
  }
  return iVar1;
}
