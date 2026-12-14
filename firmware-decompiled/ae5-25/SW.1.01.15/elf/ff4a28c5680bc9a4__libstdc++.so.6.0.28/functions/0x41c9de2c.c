// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9dd78，操作全局量 LAB_41c9de4e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41c9de2c
// 地址：0x41c9de2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9de2c(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 == '_') {
    iVar1 = 0;
LAB_41c9de4e:
    *(char **)(param_1 + 0xc) = pcVar2 + 1;
    return iVar1;
  }
  if (*pcVar2 != 'n') {
    iVar1 = FUN_41c9dd78(param_1 + 0xc);
    iVar1 = iVar1 + 1;
    if ((-1 < iVar1) && (pcVar2 = *(char **)(param_1 + 0xc), *pcVar2 == '_')) goto LAB_41c9de4e;
  }
  return -1;
}
