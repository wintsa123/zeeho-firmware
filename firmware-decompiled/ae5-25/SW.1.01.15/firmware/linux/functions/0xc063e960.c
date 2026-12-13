// 功能：功能未能确认；可见对 qdisc_class_hash_alloc 的调用。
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
