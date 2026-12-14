// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0007dbd8、FUN_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f734
// 地址：0x1f734
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001f734(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;

  piVar2 = *(int **)(param_1 + 4);
  cVar4 = '\0';
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
    cVar4 = *(char *)(param_1 + 9);
  }
  iVar3 = *(int *)(*piVar2 + 0xd4);
  if (param_2 == 0) {
    param_2 = *(int *)(iVar3 + 0x14);
  }
  else {
    if (param_2 < 0) {
      iVar1 = *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x1c);
      param_2 = FUN_0007dbd8((int)((longlong)param_2 * -0x400),
                             (int)((ulonglong)((longlong)param_2 * -0x400) >> 0x20),iVar1,
                             iVar1 >> 0x1f,param_4);
    }
    *(int *)(iVar3 + 0x14) = param_2;
  }
  iVar1 = *(int *)(iVar3 + 0x10);
  if (iVar1 < 0) {
    iVar3 = *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x1c);
    iVar1 = FUN_0007dbd8((int)((longlong)iVar1 * -0x400),
                         (int)((ulonglong)((longlong)iVar1 * -0x400) >> 0x20),iVar3,iVar3 >> 0x1f,
                         param_4);
  }
  if (param_2 < iVar1) {
    param_2 = iVar1;
  }
  if (cVar4 != '\0') {
    FUN_0001f6d0(param_1);
  }
  return param_2;
}
