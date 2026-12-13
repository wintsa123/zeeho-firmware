// 功能：功能未能确认；可见对 xmlHasProp、xmlStrdup 的调用。
// 名称：xmlGetProp
// 地址：0x4cb14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlGetProp(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;
  undefined4 unaff_lr;

  iVar1 = xmlHasProp();
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 4) != 2) {
    if (*(int *)(iVar1 + 4) == 0x10) {
      xmlStrdup(*(undefined4 *)(iVar1 + 0x30));
      return;
    }
    return;
  }
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x18);
    if ((uVar3 == 0) && (uVar3 = *(int *)(iVar2 + 4) - 3, uVar3 < 2)) {
      xmlStrdup(*(undefined4 *)(iVar2 + 0x28));
      return;
    }
    iVar1 = xmlNodeListGetString(*(undefined4 *)(iVar1 + 0x20),iVar2,1,uVar3,in_r3,unaff_lr);
    if (iVar1 != 0) {
      return;
    }
  }
  xmlStrdup("");
  return;
}
