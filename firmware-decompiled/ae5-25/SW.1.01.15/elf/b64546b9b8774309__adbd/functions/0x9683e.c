// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "dso_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009683e
// 地址：0x9683e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009683e(int *param_1,int param_2)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    FUN_00020326(0x25,0x6d,0x43,"dso_lib.c",0x105);
    iVar1 = 0;
  }
  else if (*(int *)(*param_1 + 0xc) == 0) {
    FUN_00020326(0x25,0x6d,0x6c,"dso_lib.c",0x10a);
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
    if (iVar1 == 0) {
      FUN_00020326(0x25,0x6d,0x6a,"dso_lib.c",0x10f);
      iVar1 = 0;
    }
  }
  return iVar1;
}
