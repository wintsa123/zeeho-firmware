// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000713cc、FUN_000717dc，使用字符串 "pmeth_gn.c"，根据条件分支处理，读写参数对象字段。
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
