// 功能：实现 _IO_setb：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：_IO_setb
// 地址：0x41dc1928
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_setb(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = *param_1;
  if (((void *)param_1[7] != (void *)0x0) && (-1 < (int)(uVar1 << 0x1f))) {
    free((void *)param_1[7]);
    uVar1 = *param_1;
  }
  param_1[7] = param_2;
  param_1[8] = param_3;
  if (param_4 == 0) {
    *param_1 = uVar1 | 1;
    return;
  }
  *param_1 = uVar1 & 0xfffffffe;
  return;
}
