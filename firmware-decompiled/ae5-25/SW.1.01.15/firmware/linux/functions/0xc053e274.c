// 功能：把字符串解析为无符号 long（32 位）：调用 _kstrtoull 解析后检查结果不超过 ULONG_MAX，超限返回 -ERANGE。
// 名称：_kstrtoul
// 地址：0xc053e274
// 组件：Linux
// 反编译器：Ghidra 12.2

int _kstrtoul(char *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  if (*param_1 == '+') {
    param_1 = param_1 + 1;
  }
  iVar1 = _kstrtoull(param_1,param_2,&uStack_18);
  if (-1 < iVar1) {
    iVar1 = 0;
    if (iStack_14 == 0) {
      *param_3 = uStack_18;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
