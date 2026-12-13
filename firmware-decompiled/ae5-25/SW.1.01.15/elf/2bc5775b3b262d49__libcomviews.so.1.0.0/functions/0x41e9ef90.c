// 功能：功能未能确认；可见将 0x80000000 写入 param_1 偏移 8 处的操作。
// 名称：data
// 地址：0x41e9ef90
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QModelIndex::data(int) const */

int QModelIndex::data(int param_1)

{
  int in_r1;

  if (*(int **)(in_r1 + 0xc) == (int *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    (**(code **)(**(int **)(in_r1 + 0xc) + 0x48))();
  }
  return param_1;
}
