// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042666
// 地址：0x42666
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00042666(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 100) == 0)) {
    FUN_00020326(6,0x89,0x93,"pmeth_lib.c",0x151);
    iVar1 = -2;
  }
  else if ((param_2 == -1) || (param_2 == *(int *)*param_1)) {
    if (param_1[4] == 0) {
      FUN_00020326(6,0x89,0x95,"pmeth_lib.c",0x159);
      iVar1 = -1;
    }
    else if ((param_3 == 0xffffffff) || ((param_3 & param_1[4]) != 0)) {
      iVar1 = (**(code **)(*param_1 + 100))(param_1,param_4,param_5,param_6);
      if (iVar1 == -2) {
        FUN_00020326(6,0x89,0x93,"pmeth_lib.c",0x166);
      }
    }
    else {
      FUN_00020326(6,0x89,0x94,"pmeth_lib.c",0x15f);
      iVar1 = -1;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
