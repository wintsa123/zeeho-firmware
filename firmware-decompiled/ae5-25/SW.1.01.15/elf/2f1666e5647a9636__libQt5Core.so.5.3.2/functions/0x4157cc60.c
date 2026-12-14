// 功能：实现 parent：处理相关业务逻辑；调用 QPersistentModelIndex::parent、FUN_4157fc50，根据条件分支处理，返回处理结果。
// 名称：parent
// 地址：0x4157cc60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::parent() const */

void QPersistentModelIndex::parent(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    in_r0[2] = 0;
    in_r0[3] = 0;
    *in_r0 = 0xffffffff;
    in_r0[1] = 0xffffffff;
  }
  else {
    FUN_4157fc50();
  }
  return;
}
