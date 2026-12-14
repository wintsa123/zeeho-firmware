// 功能：实现 _IO_default_doallocate：处理相关业务逻辑；调用 malloc、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_default_doallocate
// 地址：0x41dc1c40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_default_doallocate(uint *param_1)

{
  void *pvVar1;
  uint uVar2;

  pvVar1 = malloc(0x2000);
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  uVar2 = *param_1;
  if (((void *)param_1[7] != (void *)0x0) && (-1 < (int)(uVar2 << 0x1f))) {
    free((void *)param_1[7]);
    uVar2 = *param_1;
  }
  param_1[7] = (uint)pvVar1;
  *param_1 = uVar2 & 0xfffffffe;
  param_1[8] = (int)pvVar1 + 0x2000;
  return 1;
}
