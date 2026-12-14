// 功能：实现 __libc_alloc_buffer_copy_bytes：初始化、分配或创建对象并建立所需关联；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：__libc_alloc_buffer_copy_bytes
// 地址：0x41dc9754
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * __libc_alloc_buffer_copy_bytes
                (int *param_1,void *param_2,int param_3,void *param_4,size_t param_5)

{
  if ((uint)(param_3 - (int)param_2) < param_5) {
    param_1[1] = 0;
    *param_1 = 0;
    return param_1;
  }
  if (param_2 != (void *)0x0) {
    memcpy(param_2,param_4,param_5);
  }
  *param_1 = param_5 + (int)param_2;
  param_1[1] = param_3;
  return param_1;
}
