// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9dd78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9e1b0
// 地址：0x41c9e1b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9e1b0(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 != '_') {
    return 1;
  }
  *(char **)(param_1 + 0xc) = pcVar2 + 1;
  if (pcVar2[1] == '_') {
    *(undefined4 *)(param_1 + 0xc) = pcVar2 + 2;
    iVar1 = FUN_41c9dd78((undefined4 *)(param_1 + 0xc));
    if (-1 < iVar1) {
      if (iVar1 < 10) {
        return 1;
      }
      if (**(char **)(param_1 + 0xc) == '_') {
        *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
        return 1;
      }
    }
  }
  else {
    iVar1 = FUN_41c9dd78(param_1 + 0xc);
    if (-1 < iVar1) {
      return 1;
    }
  }
  return 0;
}
