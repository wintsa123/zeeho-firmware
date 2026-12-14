// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e69a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e6b8
// 地址：0x9e6b8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009e6b8(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '-') {
    bVar1 = true;
    *param_1 = pcVar4 + 1;
  }
  else {
    bVar1 = false;
    if (*pcVar4 == '+') {
      *param_1 = pcVar4 + 1;
    }
  }
  iVar2 = FUN_0009e69a(param_1);
  iVar2 = iVar2 * 0xe10;
  if (*(char *)*param_1 == ':') {
    *param_1 = (char *)*param_1 + 1;
    iVar3 = FUN_0009e69a(param_1);
    iVar2 = iVar3 * 0x3c + iVar2;
    if (*(char *)*param_1 == ':') {
      *param_1 = (char *)*param_1 + 1;
      iVar3 = FUN_0009e69a(param_1);
      iVar2 = iVar2 + iVar3;
    }
  }
  if (bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}
