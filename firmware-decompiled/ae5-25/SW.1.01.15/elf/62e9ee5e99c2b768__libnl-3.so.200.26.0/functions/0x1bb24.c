// 功能：实现 nlmsg_expand：处理相关业务逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nlmsg_expand
// 地址：0x1bb24
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nlmsg_expand(int param_1,uint param_2)

{
  void *pvVar1;

  if (param_2 <= *(uint *)(param_1 + 0x30)) {
    return 0xfffffff9;
  }
  pvVar1 = realloc(*(void **)(param_1 + 0x2c),param_2);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x2c) = pvVar1;
  *(uint *)(param_1 + 0x30) = param_2;
  return 0;
}
