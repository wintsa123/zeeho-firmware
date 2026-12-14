// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009d99a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009763a
// 地址：0x9763a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009763a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_1 + -1);
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
  }
  param_2 = param_2 - iVar1;
  iVar1 = FUN_00097610(param_2 + 1);
  *(undefined1 *)(iVar1 + param_2) = 0;
  FUN_0009d99a(iVar1,param_1,param_2,param_4);
  return;
}
