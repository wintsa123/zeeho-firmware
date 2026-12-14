// 功能：实现 thunk_FUN_00031c7c：处理相关业务逻辑；调用 FUN_00030b08、__errno_location、FUN_00030a18、read、thunk_FUN_000307cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：thunk_FUN_00031c7c
// 地址：0x31cec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

ssize_t thunk_FUN_00031c7c(int param_1,int param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  void *__buf;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 4);
  iVar1 = FUN_00030b08(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    sVar3 = -1;
    *piVar2 = 0xc;
  }
  else {
    __buf = (void *)FUN_00030a18(param_2,iVar4,param_3);
    while (sVar3 = read(param_1,__buf,param_3), sVar3 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        thunk_FUN_000307cc(param_2,iVar4);
        return -1;
      }
    }
    thunk_FUN_000307cc(param_2,iVar4 + sVar3);
  }
  return sVar3;
}
