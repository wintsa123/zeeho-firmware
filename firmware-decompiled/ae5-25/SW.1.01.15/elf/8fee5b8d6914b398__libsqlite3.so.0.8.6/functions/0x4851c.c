// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_00048360、FUN_000432ac、FUN_0001f6d0，操作全局量 LAB_0004853a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004851c
// 地址：0x4851c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004851c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar2;
  char cVar3;

  uVar2 = 0;
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
    uVar2 = extraout_r3;
    param_3 = extraout_r2;
  }
  cVar3 = *(char *)(param_1 + 8);
  if (cVar3 == '\x02') {
    iVar1 = FUN_00048360(param_1,0,param_3,uVar2,param_4);
    if (iVar1 != 0) goto LAB_0004853a;
    cVar3 = *(char *)(param_1 + 8);
  }
  iVar1 = 0;
  if (cVar3 != '\0') {
    iVar1 = FUN_000432ac(param_1,0);
  }
LAB_0004853a:
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f6d0(param_1);
  }
  return iVar1;
}
