// 功能：解析字符串为 8 位无符号整数：用 _kstrtoull 解析并检查是否超过 0xff。
// 名称：kstrtou8
// 地址：0xc053e43c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtou8(char *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  uint uStack_18;
  int iStack_14;

  if (*param_1 == '+') {
    param_1 = param_1 + 1;
  }
  iVar1 = _kstrtoull(param_1,param_2,&uStack_18);
  if (-1 < iVar1) {
    iVar1 = 0;
    if (iStack_14 == 0 && uStack_18 == (uStack_18 & 0xff)) {
      *param_3 = (char)uStack_18;
    }
    else {
      iVar1 = -0x22;
    }
  }
  return iVar1;
}
