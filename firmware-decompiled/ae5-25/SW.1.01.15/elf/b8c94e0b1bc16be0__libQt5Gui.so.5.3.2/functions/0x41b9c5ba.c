// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_41b9c5ba
// 地址：0x41b9c5ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c5ba(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) < param_2) {
    iVar2 = *(int *)(param_1 + 0xc) * 2;
    if (iVar2 < param_2) {
      iVar2 = param_2;
    }
    pvVar1 = realloc(*(void **)(param_1 + 0x38),iVar2 << 4);
    *(int *)(param_1 + 0xc) = iVar2;
    *(void **)(param_1 + 0x38) = pvVar1;
  }
  return;
}
