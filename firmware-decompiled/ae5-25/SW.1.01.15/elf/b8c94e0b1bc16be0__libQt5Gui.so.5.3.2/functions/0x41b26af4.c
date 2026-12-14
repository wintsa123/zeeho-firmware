// 功能：实现 previous：处理相关业务逻辑；调用 QTextBlock::previous、FUN_41b275e4，根据条件分支处理，返回处理结果。
// 名称：previous
// 地址：0x41b26af4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::previous() const */

void QTextBlock::previous(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = *in_r1;
  if (iVar2 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    iVar1 = FUN_41b275e4(iVar2 + 0x9c,in_r1[1]);
    *in_r0 = iVar2;
    in_r0[1] = iVar1;
  }
  return;
}
