// 功能：功能未能确认；可见将 10 写入 param_1 偏移 0x5c 处的操作。
// 名称：FUN_000923c4
// 地址：0x923c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000923c4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x60) == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 10;
    iVar1 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x60) = iVar1;
    if (iVar1 != 0) goto LAB_000923f4;
LAB_000923e4:
    FUN_00092240(param_1,"validating\n");
    uVar2 = 0xffffffff;
  }
  else {
LAB_000923f4:
    iVar1 = *(int *)(param_1 + 0x5c);
    if (iVar1 <= *(int *)(param_1 + 0x58)) {
      *(int *)(param_1 + 0x5c) = iVar1 << 1;
      iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x60),iVar1 << 3);
      *(int *)(param_1 + 0x60) = iVar1;
      if (iVar1 == 0) goto LAB_000923e4;
    }
    iVar1 = *(int *)(param_1 + 0x58);
    uVar2 = 0;
    *(int *)(param_1 + 0x58) = iVar1 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar1 * 4) = param_2;
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  return uVar2;
}
