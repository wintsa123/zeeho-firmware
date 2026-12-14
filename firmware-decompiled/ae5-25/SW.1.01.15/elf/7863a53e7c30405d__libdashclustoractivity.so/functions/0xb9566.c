// 功能：DashClustorActivity::getProperty：读取对象偏移 0xc 和 0x10 两个字段写入返回结构，第二个字段非空时调用 FUN_000b9550 做拷贝/引用计数递增，属按值返回共享成员的 getter。
// 名称：getProperty
// 地址：0xb9566
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::getProperty() */

void DashClustorActivity::getProperty(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 0xc);
  iVar1 = *(int *)(in_r1 + 0x10);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_000b9550(in_r0 + 1);
  }
  return;
}
