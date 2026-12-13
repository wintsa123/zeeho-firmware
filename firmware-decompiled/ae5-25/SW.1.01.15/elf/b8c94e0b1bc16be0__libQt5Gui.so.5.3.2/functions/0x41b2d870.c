// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x6c 处的操作。
// 名称：FUN_41b2d870
// 地址：0x41b2d870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d870(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 < 0) {
    *(int *)(param_1 + 0x6c) = param_2;
    *(int *)(param_1 + 0x70) = param_3;
    *(int *)(param_1 + 0x74) = param_3;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
    iVar4 = iVar1;
    if (param_2 <= iVar1) {
      iVar4 = param_2;
    }
    if (param_3 + param_2 < iVar1 + iVar3) {
      iVar1 = (iVar1 + iVar3) - iVar4;
    }
    else {
      iVar1 = (param_3 + param_2) - iVar4;
    }
    *(int *)(param_1 + 0x6c) = iVar4;
    uVar2 = iVar1 - iVar3 & ~(iVar1 - iVar3 >> 0x1f);
    *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar2;
    *(uint *)(param_1 + 0x74) = uVar2 + iVar3;
  }
  return;
}
