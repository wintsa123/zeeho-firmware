// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gethostname，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001199c
// 地址：0x1199c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001199c(undefined1 *param_1)

{
  int iVar1;
  int iVar2;

  gethostname(param_1 + 1,0x3f);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    if ((param_1[iVar2] == '\0') || (param_1[iVar2] == '.')) break;
    iVar1 = iVar2;
  } while (iVar2 != 0x3f);
  *param_1 = (char)iVar1;
  return;
}
