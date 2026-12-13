// 功能：功能未能确认；可见对 d_set_d_op、d_add 的调用。
// 名称：simple_lookup
// 地址：0xc04aaa20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_lookup(undefined4 param_1,int param_2)

{
  if (0xff < *(uint *)(param_2 + 0x1c)) {
    return 0xffffffdc;
  }
  if (*(int *)(*(int *)(param_2 + 0x5c) + 0x27c) == 0) {
    d_set_d_op(param_2,&DAT_c06d31c0);
  }
  d_add(param_2,0);
  return 0;
}
