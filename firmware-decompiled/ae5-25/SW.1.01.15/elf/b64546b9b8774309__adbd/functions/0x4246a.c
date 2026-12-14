// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d18e、FUN_00029df8、FUN_0002963a、FUN_000425f6、FUN_00020326，使用字符串 "pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004246a
// 地址：0x4246a
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0004246a(int *param_1)

{
  int iVar1;
  int *piVar2;

  if ((*param_1 == 0) || (*(int *)(*param_1 + 0xc) == 0)) {
    piVar2 = (int *)0x0;
  }
  else if ((param_1[1] == 0) || (iVar1 = FUN_0003d18e(param_1[1]), iVar1 != 0)) {
    piVar2 = (int *)FUN_00029df8(0x28,"pmeth_lib.c",0x10b);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = *param_1;
      piVar2[1] = param_1[1];
      if (param_1[2] != 0) {
        FUN_0002963a(param_1[2] + 8,1,10,"pmeth_lib.c",0x115);
      }
      piVar2[2] = param_1[2];
      if (param_1[3] != 0) {
        FUN_0002963a(param_1[3] + 8,1,10,"pmeth_lib.c",0x11a);
      }
      piVar2[3] = param_1[3];
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[4] = param_1[4];
      iVar1 = (**(code **)(*param_1 + 0xc))(piVar2,param_1);
      if (iVar1 < 1) {
        FUN_000425f6(piVar2);
        piVar2 = (int *)0x0;
      }
    }
  }
  else {
    FUN_00020326(6,0x9c,0x26,"pmeth_lib.c",0x107);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}
