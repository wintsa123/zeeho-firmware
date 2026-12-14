// 功能：实现 data：处理相关业务逻辑；调用 QListWidgetItem::data、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：data
// 地址：0x4194870c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::data(int) const */

int QListWidgetItem::data(int param_1)

{
  int iVar1;
  int in_r1;
  int in_r2;
  int iVar2;
  int iVar3;

  if (in_r2 == 2) {
    in_r2 = 0;
  }
  iVar1 = *(int *)(*(int *)(in_r1 + 0x10) + 4);
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar1 + 4) <= iVar2) {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    iVar3 = iVar2 * 0x18 + *(int *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + iVar3) == in_r2) break;
    iVar2 = iVar2 + 1;
  }
  ::QVariant::QVariant((QVariant *)param_1,(QVariant *)(iVar1 + iVar3 + 8));
  return param_1;
}
