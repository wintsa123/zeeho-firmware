// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011804
// 地址：0x11804
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00011804(int param_1)

{
  size_t sVar1;
  int iVar2;

  iVar2 = 0;
  if (*(char **)(param_1 + 4) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 4));
    iVar2 = sVar1 + 1;
  }
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x10));
    iVar2 = iVar2 + 1 + sVar1;
  }
  if (*(char **)(param_1 + 0x14) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x14));
    iVar2 = iVar2 + 1 + sVar1;
  }
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x18));
    iVar2 = iVar2 + 1 + sVar1;
  }
  return iVar2;
}
