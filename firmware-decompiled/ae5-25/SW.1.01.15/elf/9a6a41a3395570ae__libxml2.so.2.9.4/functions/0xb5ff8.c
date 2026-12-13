// 功能：功能未能确认；可见对 xmlDictCreate、xmlDictReference 的调用。
// 名称：xmlDictCreateSub
// 地址：0xb5ff8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlDictCreateSub(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = xmlDictCreate();
  if (iVar1 == 0 || param_1 == 0) {
    return iVar1;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(int *)(iVar1 + 0x14) = param_1;
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  xmlDictReference(param_1);
  return iVar1;
}
