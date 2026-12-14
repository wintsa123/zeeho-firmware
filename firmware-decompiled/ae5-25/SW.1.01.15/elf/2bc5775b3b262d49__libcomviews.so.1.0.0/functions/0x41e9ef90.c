// 功能：QModelIndex::data：模型为空时返回无效 QVariant，否则虚调用模型 data 接口获取角色数据。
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
