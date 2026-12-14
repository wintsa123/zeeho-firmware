// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020af0，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020b34
// 地址：0x20b34
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00020b34(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;

  pcVar2 = param_2;
  if (param_2 < param_1) {
    pcVar2 = param_1;
    param_1 = param_2;
  }
  iVar4 = 0;
  pcVar2 = (char *)FUN_00020af0(pcVar2);
  iVar1 = DAT_000d9a80;
  while ((param_1 <= pcVar2 && (param_1 <= (char *)(*(int *)(iVar1 + 4) + -1)))) {
    pcVar3 = (char *)FUN_00020af0(param_1);
    param_1 = pcVar3 + 1;
    if (*pcVar3 == '\n') {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}
