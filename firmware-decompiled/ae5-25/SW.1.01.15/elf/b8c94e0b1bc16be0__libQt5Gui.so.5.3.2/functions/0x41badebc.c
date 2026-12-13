// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41badebc
// 地址：0x41badebc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41badebc(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;

  if (*param_1 < param_1[1] + 1) {
    if (*param_1 != 0) goto LAB_41baded2;
    iVar2 = 1;
    while( true ) {
      *param_1 = iVar2;
LAB_41baded2:
      iVar2 = *param_1;
      if (param_1[1] + 1 <= iVar2) break;
      iVar2 = iVar2 << 1;
    }
    pvVar1 = realloc((void *)param_1[2],iVar2 << 2);
    param_1[2] = (int)pvVar1;
  }
  *(undefined4 *)(param_1[2] + param_1[1] * 4) = *param_2;
  param_1[1] = param_1[1] + 1;
  return;
}
