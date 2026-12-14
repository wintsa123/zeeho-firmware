// 功能：anon_vma 的构造函数：调用 __init_rwsem 初始化 anon_vma->rwsem，并清零 anon_vma 的 rb_root/相关字段，供 slab 缓存创建对象时使用。
// 名称：anon_vma_ctor
// 地址：0xc0481520
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_vma_ctor(int param_1)

{
  __init_rwsem(param_1 + 4,"&anon_vma->rwsem",&DAT_c0842514);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
