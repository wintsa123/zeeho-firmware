// 功能：将调用转交给 mutex_lock。
// 名称：jump_label_lock
// 地址：0xc04605a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_lock(void)

{
  mutex_lock(&DAT_c0818740);
  return;
}
