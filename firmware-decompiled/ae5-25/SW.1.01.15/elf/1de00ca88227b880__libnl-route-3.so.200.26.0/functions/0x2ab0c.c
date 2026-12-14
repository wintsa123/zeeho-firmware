// 功能：实现 rtnl_ematch_set_ops：设置、写入或发送数据；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_ematch_set_ops
// 地址：0x2ab0c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_set_ops(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t __size;

  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0xfffffffa;
  }
  __size = param_2[3];
  uVar2 = *param_2;
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  *(short *)(param_1 + 2) = (short)uVar2;
  if (__size == 0) {
    return 0;
  }
  pvVar1 = calloc(1,__size);
  *(void **)(param_1 + 0x20) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(size_t *)(param_1 + 8) = __size;
  return 0;
}
