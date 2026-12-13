// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlStrlen
// 地址：0x6f762
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlStrlen(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  for (iVar1 = 0; *(char *)(param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
  }
  return;
}
