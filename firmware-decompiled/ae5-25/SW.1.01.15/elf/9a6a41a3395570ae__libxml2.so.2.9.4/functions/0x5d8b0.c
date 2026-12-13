// 功能：功能未能确认；可见对 xmlStrEqual、htmlAutoCloseTag 的调用。
// 名称：htmlAutoCloseTag
// 地址：0x5d8b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlAutoCloseTag(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0) {
    return 1;
  }
  iVar1 = xmlStrEqual(param_2,*(undefined4 *)(param_3 + 8));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0005be28(*(undefined4 *)(param_3 + 8),param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_3 + 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = htmlAutoCloseTag(param_1,param_2,iVar1);
    while (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = htmlAutoCloseTag(param_1,param_2,iVar1);
    }
  }
  return 1;
}
