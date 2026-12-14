// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f954
// 地址：0x1f954
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f954(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if (*param_1 == '\0') {
    puVar2 = (undefined1 *)FUN_00019148(1,0,0,param_4,param_4);
    *puVar2 = 0;
    return;
  }
  pcVar3 = param_1;
  iVar5 = 0;
  do {
    iVar1 = iVar5;
    pcVar3 = pcVar3 + 1;
    iVar5 = iVar1 + 1;
  } while (*pcVar3 != '\0');
  iVar1 = FUN_00019148(iVar1 + 2,0,0,pcVar3,param_4);
  param_1 = param_1 + -1;
  pcVar4 = param_1 + iVar5;
  pcVar3 = (char *)(iVar1 + -1);
  do {
    param_1 = param_1 + 1;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = *param_1;
  } while (param_1 != pcVar4);
  *(undefined1 *)(iVar5 + iVar1) = 0;
  return;
}
