// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlPatternMinDepth
// 地址：0xa2886
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlPatternMinDepth(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = 0xbc614e;
    while (*(int *)(param_1 + 0x20) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = *(int *)(param_1 + 8);
      if (param_1 == 0) {
        return iVar1;
      }
    }
  }
  return -1;
}
