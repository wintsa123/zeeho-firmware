// 功能：功能未能确认；可见对 xmlValidateName、xmlDictOwns 的调用。
// 名称：FUN_00062cb8
// 地址：0x62cb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062cb8(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x7c) == 0) {
    return;
  }
  if (param_2 == 0) {
    FUN_000628bc(*(undefined4 *)(param_1 + 0x74),param_1 + 0x80,0x1397,"Name is NULL",0);
    return;
  }
  iVar1 = xmlValidateName(param_2,0);
  if (iVar1 != 0) {
    FUN_00062664(param_1,0x13aa,"Name is not an NCName \'%s\'",param_2);
  }
  if (((*(int *)(param_1 + 0x78) == 0) ||
      (iVar1 = xmlDictOwns(*(int *)(param_1 + 0x78),param_2), iVar1 != 0)) ||
     ((*(int *)(param_1 + 0x70) != 0 && ((*(uint *)(*(int *)(param_1 + 0x70) + 0x58) & 0x1200) != 0)
      ))) {
    return;
  }
  FUN_00062664(param_1,0x13ab,"Name is not from the document dictionary \'%s\'",param_2);
  return;
}
