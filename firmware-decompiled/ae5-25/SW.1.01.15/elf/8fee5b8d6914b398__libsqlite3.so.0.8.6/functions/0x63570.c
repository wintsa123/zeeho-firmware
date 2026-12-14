// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d58、FUN_000631b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063570
// 地址：0x63570
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00063570(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  uint uVar3;

  if (param_3 == 0) {
    cVar2 = 'm';
  }
  else {
    cVar2 = 'n';
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  do {
    while ((((*(char *)(param_2 + 8) != cVar2 || ((*(byte *)(param_2 + 9) & param_5) == 0)) ||
            ((param_3 != 0 && *(int *)(param_2 + 0x10) != 0 &&
             (iVar1 = FUN_00020d58(*(int *)(param_2 + 0x10),param_3), iVar1 == 0)))) ||
           (iVar1 = FUN_000631b0(param_1,param_2,param_6,param_7), iVar1 == 0))) {
      param_2 = *(int *)(param_2 + 0x20);
      if (param_2 == 0) {
        return uVar3;
      }
    }
    param_2 = *(int *)(param_2 + 0x20);
    uVar3 = uVar3 | *(uint *)(iVar1 + (param_4 + 4) * 4);
  } while (param_2 != 0);
  return uVar3;
}
