// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlBufInflate
// 地址：0x8249c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlBufInflate(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    FUN_00081fc8(param_1,param_2 + *(int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return -(uint)(iVar1 != 0);
}
