// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、strcmp、FUN_000210f2、FUN_00042666，使用字符串 "pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042758
// 地址：0x42758
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00042758(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x68) == 0)) {
    FUN_00020326(6,0x96,0x93,"pmeth_lib.c",0x171);
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = strcmp(param_2,"digest");
    if (iVar1 == 0) {
      if ((param_3 != 0) && (iVar1 = FUN_000210f2(param_3), iVar1 != 0)) {
        uVar2 = FUN_00042666(param_1,0xffffffff,0xf8,1,0,iVar1);
        return uVar2;
      }
      FUN_00020326(6,0x96,0x98,"pmeth_lib.c",0x17a);
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0x68))(param_1,param_2,param_3);
    }
  }
  return uVar2;
}
