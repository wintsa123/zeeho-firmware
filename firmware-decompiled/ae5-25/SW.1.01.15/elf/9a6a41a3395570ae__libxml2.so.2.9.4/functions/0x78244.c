// 功能：功能未能确认；可见对 xmlXIncludeNewContext、xmlStrdup 的调用。
// 名称：xmlXIncludeProcessTreeFlagsData
// 地址：0x78244
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXIncludeProcessTreeFlagsData(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if ((((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) || (*(int *)(param_1 + 0x20) == 0)) ||
     (iVar1 = xmlXIncludeNewContext(), iVar1 == 0)) {
    iVar4 = -1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x44) = param_3;
    uVar2 = xmlStrdup(*(undefined4 *)(iVar4 + 0x48));
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x3c) = param_2;
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    iVar4 = FUN_0007702c(iVar1,uVar3,param_1);
    if ((-1 < iVar4) && (0 < *(int *)(iVar1 + 0x34))) {
      iVar4 = -1;
    }
    FUN_00076f28(iVar1);
  }
  return iVar4;
}
