// 功能：分配 posix_acl 对象：__kmalloc((count+2)*8) 分配头部 0x10 字节加 count 个 8 字节条目；成功则设置引用计数为 1、a_count（+0xc）=count；返回分配地址（失败为 NULL）
// 名称：posix_acl_alloc
// 地址：0xc04c1d28
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_acl_alloc(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__kmalloc((param_1 + 2) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_1;
    *puVar1 = 1;
  }
  return;
}
