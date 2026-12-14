// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f4c1c，操作全局量 LAB_000f4cf2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f4cd0
// 地址：0xf4cd0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000f4cd0(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 == '_') {
    iVar1 = 0;
LAB_000f4cf2:
    *(char **)(param_1 + 0xc) = pcVar2 + 1;
    return iVar1;
  }
  if (*pcVar2 != 'n') {
    iVar1 = FUN_000f4c1c(param_1 + 0xc);
    iVar1 = iVar1 + 1;
    if ((-1 < iVar1) && (pcVar2 = *(char **)(param_1 + 0xc), *pcVar2 == '_')) goto LAB_000f4cf2;
  }
  return -1;
}
