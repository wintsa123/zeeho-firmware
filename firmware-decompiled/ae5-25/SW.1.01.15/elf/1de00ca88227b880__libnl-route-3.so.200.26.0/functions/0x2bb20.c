// 功能：实现 rtnl_ematch_text_set_pattern：设置、写入或发送数据；调用 rtnl_ematch_data、free，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_text_set_pattern
// 地址：0x2bb20
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_text_set_pattern(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  if (*(void **)(iVar1 + 0x18) != (void *)0x0) {
    free(*(void **)(iVar1 + 0x18));
  }
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined2 *)(iVar1 + 0x14) = param_3;
  return;
}
