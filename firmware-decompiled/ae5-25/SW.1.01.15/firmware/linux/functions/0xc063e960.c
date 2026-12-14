// 功能：初始化 qdisc 类散列表：分配 4 个桶的初始表并清零计数，设置大小 4、掩码 3、元素数 0；分配失败返回 -ENOMEM。
// 名称：qdisc_class_hash_init
// 地址：0xc063e960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 qdisc_class_hash_init(int *param_1)

{
  int iVar1;

  iVar1 = qdisc_class_hash_alloc(4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  param_1[3] = 0;
  param_1[1] = 4;
  param_1[2] = 3;
  return 0;
}
