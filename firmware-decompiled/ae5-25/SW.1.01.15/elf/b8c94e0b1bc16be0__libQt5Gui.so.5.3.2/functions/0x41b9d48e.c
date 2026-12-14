// 功能：实现 rects：处理相关业务逻辑；调用 QRegion::rects、FUN_41ba04a2、FUN_41ba0428、FUN_41ba03f8、FUN_41ba020c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rects
// 地址：0x41b9d48e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::rects() const */

void QRegion::rects(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 4) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    FUN_41ba04a2();
    FUN_41ba0428(*(undefined4 **)(*in_r1 + 4) + 1,**(undefined4 **)(*in_r1 + 4));
    FUN_41ba03f8(*(undefined4 **)(*in_r1 + 4) + 1,**(undefined4 **)(*in_r1 + 4));
    FUN_41ba020c();
  }
  return;
}
