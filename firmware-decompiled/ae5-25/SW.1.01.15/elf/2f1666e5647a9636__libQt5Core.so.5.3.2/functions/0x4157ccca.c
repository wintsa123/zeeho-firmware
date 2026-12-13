// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：child
// 地址：0x4157ccca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::child(int, int) const */

int QPersistentModelIndex::child(int param_1,int param_2)

{
  int *piVar1;

  if (*(int *)param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    piVar1 = *(int **)(*(int *)param_2 + 0xc);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
    else {
      (**(code **)(*piVar1 + 0x30))();
    }
  }
  return param_1;
}
