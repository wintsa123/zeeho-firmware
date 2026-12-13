// 功能：功能未能确认；可见对 xmlNodeListGetString、xmlStrdup 的调用。
// 名称：xmlGetNsProp
// 地址：0x448de
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlGetNsProp(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r3;
  undefined4 unaff_lr;

  iVar2 = FUN_00042df0();
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 4) == 2) {
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0x18);
      if ((uVar4 == 0) && (uVar4 = *(int *)(iVar3 + 4) - 3, uVar4 < 2)) {
        puVar1 = *(undefined1 **)(iVar3 + 0x28);
        goto LAB_00041872;
      }
      iVar2 = xmlNodeListGetString(*(undefined4 *)(iVar2 + 0x20),iVar3,1,uVar4,in_r3,unaff_lr);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    puVar1 = &DAT_000befd6;
  }
  else {
    if (*(int *)(iVar2 + 4) != 0x10) {
      return 0;
    }
    puVar1 = *(undefined1 **)(iVar2 + 0x30);
  }
LAB_00041872:
  iVar2 = xmlStrdup(puVar1);
  return iVar2;
}
