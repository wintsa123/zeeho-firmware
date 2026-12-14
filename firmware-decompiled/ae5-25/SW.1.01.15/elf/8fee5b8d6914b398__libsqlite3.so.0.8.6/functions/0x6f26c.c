// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cf84、FUN_0006f064、FUN_000207bc，使用字符串 "sqlite_temp_master"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006f26c
// 地址：0x6f26c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006f26c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  iVar1 = param_1[2];
  if (iVar1 == 0) {
    iVar1 = FUN_0002cfcc();
  }
  if (*(char *)((int)param_1 + 0x13) == '\0') {
    iVar5 = param_1[0xb] + 1;
    param_1[0xb] = iVar5;
  }
  else {
    bVar2 = *(char *)((int)param_1 + 0x13) - 1;
    *(byte *)((int)param_1 + 0x13) = bVar2;
    iVar5 = param_1[bVar2 + 0x58];
  }
  FUN_0002cf84(iVar1,0x82,param_2,iVar5,param_3);
  piVar3 = (int *)param_1[0x1f];
  if ((int *)param_1[0x1f] == (int *)0x0) {
    piVar3 = param_1;
  }
  *(undefined1 *)((int)piVar3 + 0x15) = 1;
  if (param_3 == 1) {
    pcVar4 = "sqlite_temp_master";
  }
  else {
    pcVar4 = "sqlite_master";
  }
  FUN_0006f064(param_1,"UPDATE %Q.%s SET rootpage=%d WHERE #%d AND rootpage=#%d",
               *(undefined4 *)(*(int *)(*param_1 + 0x10) + param_3 * 0x10),pcVar4,param_2,iVar5,
               iVar5);
  if (iVar5 == 0) {
    return;
  }
  FUN_000207bc(param_1,iVar5);
  return;
}
