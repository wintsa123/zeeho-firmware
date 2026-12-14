// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dacc、FUN_00018a74、FUN_0001cfe0、FUN_000355e4，使用字符串 "unknown database %T"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000357e8
// 地址：0x357e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000357e8(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  if (*(int *)(param_3 + 4) == 0) {
    uVar2 = (uint)*(byte *)(iVar3 + 0x98);
    *param_4 = param_2;
  }
  else if (*(char *)(iVar3 + 0x99) == '\0') {
    *param_4 = param_3;
    uVar1 = FUN_0001dacc(iVar3);
    uVar2 = FUN_00018a74(iVar3,uVar1);
    FUN_0001cfe0(iVar3);
    if ((int)uVar2 < 0) {
      uVar2 = 0xffffffff;
      FUN_000355e4(param_1,"unknown database %T",param_2);
    }
  }
  else {
    uVar2 = 0xffffffff;
    FUN_000355e4(param_1,"corrupt database",param_3,param_4,param_4);
  }
  return uVar2;
}
