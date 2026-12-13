// 功能：功能未能确认；可见对 xmlXIncludeNewContext、xmlNodeGetBase 的调用。
// 名称：xmlXIncludeProcessTreeFlags
// 地址：0x782c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXIncludeProcessTreeFlags(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if ((((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) || (*(int *)(param_1 + 0x20) == 0)) ||
     (iVar1 = xmlXIncludeNewContext(), iVar1 == 0)) {
    iVar3 = -1;
  }
  else {
    uVar2 = xmlNodeGetBase(*(undefined4 *)(param_1 + 0x20),param_1);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x3c) = param_2;
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    iVar3 = FUN_0007702c(iVar1,uVar4,param_1);
    if ((-1 < iVar3) && (0 < *(int *)(iVar1 + 0x34))) {
      iVar3 = -1;
    }
    FUN_00076f28(iVar1);
  }
  return iVar3;
}
