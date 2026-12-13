// 功能：功能未能确认；函数体调用了 FUN_00019644。
// 名称：FUN_00019a18
// 地址：0x19a18
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019a18(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 8);
    uVar2 = *(uint *)(iVar3 + 0xc);
    if (uVar1 < uVar2) {
LAB_00019a2a:
      *param_2 = iVar3 + uVar1 + 0x10;
      *param_3 = uVar2 - uVar1;
      return 1;
    }
    FUN_00019644();
    iVar3 = *param_1;
    if (iVar3 != 0) {
      uVar1 = *(uint *)(iVar3 + 8);
      uVar2 = *(uint *)(iVar3 + 0xc);
      if (uVar1 < uVar2) goto LAB_00019a2a;
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  return 0;
}
