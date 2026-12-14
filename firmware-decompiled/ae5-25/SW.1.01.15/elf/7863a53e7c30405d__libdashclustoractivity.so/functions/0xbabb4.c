// 功能：QList<QPoint>::mid(int,int)：返回从指定起点截取的子列表，先按列表长度修正越界参数；整段时直接拷贝，否则新建 QListData 并 node_copy 指定区间。
// 名称：mid
// 地址：0xbabb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::mid(int, int) const */

int QList<QPoint>::mid(int param_1,int param_2)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int in_r3;
  undefined4 *local_24 [2];

  local_24[0] = (undefined4 *)param_2;
  iVar1 = size((QList<QPoint> *)param_2);
  if ((in_r3 < 0) || (iVar1 - in_r3 < in_r2)) {
    in_r3 = iVar1 - in_r2;
  }
  if ((in_r2 == 0) && (in_r3 == iVar1)) {
    QList((QList<QPoint> *)param_1,(QList *)param_2);
  }
  else {
    local_24[0] = &QListData::shared_null;
    if (in_r3 < 1) {
      *(uint **)param_1 = &QListData::shared_null;
    }
    else {
      if (BleControl::staticMetaObject < in_r3) {
        if (QListData::shared_null < 2) {
          QListData::realloc((int)local_24);
        }
        else {
          detach_helper((int)local_24);
        }
      }
      iVar1 = *(int *)param_2;
      iVar2 = *(int *)(iVar1 + 8);
      local_24[0][3] = in_r3;
      node_copy((QList<QPoint> *)local_24,(Node *)(local_24[0] + local_24[0][2] + 4),
                (Node *)(local_24[0] + in_r3 + 4),(Node *)(iVar1 + 0x10 + (in_r2 + iVar2) * 4));
      *(undefined4 **)param_1 = local_24[0];
    }
    local_24[0] = &QListData::shared_null;
    ~QList((QList<QPoint> *)local_24);
  }
  return param_1;
}
