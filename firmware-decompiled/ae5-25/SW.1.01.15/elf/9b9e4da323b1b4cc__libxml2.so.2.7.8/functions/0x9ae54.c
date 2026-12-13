// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlDictSize
// 地址：0x9ae54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlDictSize(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x14) != 0) {
      return iVar1 + *(int *)(*(int *)(param_1 + 0x14) + 0xc);
    }
  }
  return iVar1;
}
