// 功能：功能未能确认；可见将 param_1 写入 DAT_000d6dc4 的操作。
// 名称：xmlSAXDefaultVersion
// 地址：0x9cc76
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSAXDefaultVersion(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 2) {
    iVar1 = DAT_000d6dc4;
    DAT_000d6dc4 = param_1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
