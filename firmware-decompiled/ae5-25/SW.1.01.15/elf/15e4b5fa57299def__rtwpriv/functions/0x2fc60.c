// 功能：功能未能确认；检查 uVar1 与掩码 0x40000000 按位与的结果是否为零。
// 名称：FUN_0002fc60
// 地址：0x2fc60
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002fc60(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 & 0x40000000) == 0) {
    uVar1 = uVar1 & 0x7fffffff;
  }
  else {
    uVar1 = uVar1 | 0x80000000;
  }
  return (int)param_1 + uVar1;
}
