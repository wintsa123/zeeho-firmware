// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QGridLayout::sizeHint、horizontalSpacing、verticalSpacing、FUN_4187b6e8，返回处理结果。
// 名称：sizeHint
// 地址：0x4187b6fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::sizeHint() const */

void QGridLayout::sizeHint(void)

{
  int *in_r0;
  QGridLayout *in_r1;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(in_r1 + 4);
  horizontalSpacing(in_r1);
  verticalSpacing(in_r1);
  FUN_4187b6e8();
  iVar2 = *(int *)(iVar3 + 0xb8);
  iVar1 = *(int *)(iVar3 + 0xc0);
  *in_r0 = *in_r0 + *(int *)(iVar3 + 0xbc) + *(int *)(iVar3 + 0xb4);
  in_r0[1] = in_r0[1] + iVar1 + iVar2;
  return;
}
