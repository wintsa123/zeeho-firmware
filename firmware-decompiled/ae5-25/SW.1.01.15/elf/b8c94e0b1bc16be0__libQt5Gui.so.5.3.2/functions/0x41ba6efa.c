// 功能：实现 beginNewFrame：初始化、分配或创建对象并建立所需关联；调用 QPaintBuffer::beginNewFrame、FUN_41aeb29a，根据条件分支处理，返回处理结果。
// 名称：beginNewFrame
// 地址：0x41ba6efa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::beginNewFrame() */

void QPaintBuffer::beginNewFrame(void)

{
  int in_r0;
  int local_c [2];

  local_c[0] = *(int *)(*(int *)(*(int *)(in_r0 + 0xc) + 0x10) + 4);
  if (local_c[0] != 0) {
    FUN_41aeb29a(*(int *)(in_r0 + 0xc) + 0x14,local_c);
  }
  return;
}
