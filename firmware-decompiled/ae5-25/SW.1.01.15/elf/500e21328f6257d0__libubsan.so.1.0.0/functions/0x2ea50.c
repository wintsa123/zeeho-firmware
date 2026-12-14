// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e99c，操作全局量 LAB_0002ea72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ea50
// 地址：0x2ea50
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002ea50(int param_1)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0xc);
  if (*pcVar2 == '_') {
    iVar1 = 0;
LAB_0002ea72:
    *(char **)(param_1 + 0xc) = pcVar2 + 1;
    return iVar1;
  }
  if (*pcVar2 != 'n') {
    iVar1 = FUN_0002e99c(param_1 + 0xc);
    iVar1 = iVar1 + 1;
    if ((-1 < iVar1) && (pcVar2 = *(char **)(param_1 + 0xc), *pcVar2 == '_')) goto LAB_0002ea72;
  }
  return -1;
}
