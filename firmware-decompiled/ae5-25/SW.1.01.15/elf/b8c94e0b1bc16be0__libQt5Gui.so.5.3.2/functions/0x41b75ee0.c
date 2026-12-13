// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41b75ee0
// 地址：0x41b75ee0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75ee0(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  if (*param_1 < param_1[1] + 1) {
    if (*param_1 != 0) goto LAB_41b75ef6;
    iVar4 = 1;
    while( true ) {
      *param_1 = iVar4;
LAB_41b75ef6:
      iVar4 = *param_1;
      if (param_1[1] + 1 <= iVar4) break;
      iVar4 = iVar4 << 1;
    }
    pvVar1 = realloc((void *)param_1[2],iVar4 << 3);
    param_1[2] = (int)pvVar1;
  }
  iVar4 = param_1[1];
  uVar2 = param_2[1];
  puVar3 = (undefined4 *)(param_1[2] + iVar4 * 8);
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  param_1[1] = iVar4 + 1;
  return;
}
