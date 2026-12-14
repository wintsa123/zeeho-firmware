// 功能：实现 block：处理相关业务逻辑；调用 QTextCursor::block、FUN_41b3f9e2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：block
// 地址：0x41b3d81c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::block() const */

void QTextCursor::block(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if ((*in_r1 == 0) || (*(int *)(*in_r1 + 4) == 0)) {
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    FUN_41b3f9e2();
  }
  return;
}
