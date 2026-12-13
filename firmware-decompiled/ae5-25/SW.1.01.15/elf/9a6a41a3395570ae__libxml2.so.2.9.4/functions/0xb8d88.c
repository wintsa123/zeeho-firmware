// 功能：功能未能确认；可见将 param_1 写入 DAT_000f6e84 的操作。
// 名称：xmlSAXDefaultVersion
// 地址：0xb8d88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSAXDefaultVersion(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 2) {
    iVar1 = DAT_000f6e84;
    DAT_000f6e84 = param_1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
