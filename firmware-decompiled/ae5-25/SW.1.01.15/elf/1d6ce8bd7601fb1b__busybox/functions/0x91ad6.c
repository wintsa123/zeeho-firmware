// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00091ad6
// 地址：0x91ad6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091ad6(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
LAB_00091ade:
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_0008b934();
    iVar3 = param_2 + -1;
    do {
      iVar3 = FUN_0008be0c(iVar3 + 1,param_1);
      if (iVar3 == 0) goto LAB_00091ade;
    } while (((param_2 != iVar3) && (*(char *)(iVar3 + -1) != ',')) ||
            ((*(char *)(iVar3 + iVar2) != '\0' && (*(char *)(iVar3 + iVar2) != ','))));
    uVar1 = 1;
  }
  return uVar1;
}
