// 功能：实现 rect：处理相关业务逻辑；调用 QPixmap::rect，根据条件分支处理，返回处理结果。
// 名称：rect
// 地址：0x41afac9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::rect() const */

void QPixmap::rect(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(in_r1 + 0xc);
  if (iVar2 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    iVar2 = -1;
    in_r0[2] = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 8);
    *in_r0 = 0;
    in_r0[1] = 0;
    iVar2 = iVar2 + -1;
    in_r0[2] = iVar1 + -1;
  }
  in_r0[3] = iVar2;
  return;
}
