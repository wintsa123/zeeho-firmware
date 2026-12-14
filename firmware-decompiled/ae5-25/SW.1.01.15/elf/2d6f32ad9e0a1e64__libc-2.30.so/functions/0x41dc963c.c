// 功能：实现 __libc_dynarray_resize：处理相关业务逻辑；调用 coprocessor_movefromRt、malloc、memcpy、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__libc_dynarray_resize
// 地址：0x41dc963c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __libc_dynarray_resize(uint *param_1,uint param_2,void *param_3,uint param_4)

{
  size_t __size;
  void *__dest;
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_2 <= param_1[1]) {
    *param_1 = param_2;
    return 1;
  }
  __size = (size_t)((ulonglong)param_2 * (ulonglong)param_4);
  if ((int)((ulonglong)param_2 * (ulonglong)param_4 >> 0x20) != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0xc;
    return 0;
  }
  if (param_3 == (void *)param_1[2]) {
    __dest = malloc(__size);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_3 != (void *)0x0) {
      memcpy(__dest,param_3,*param_1 * param_4);
    }
  }
  else {
    __dest = realloc((void *)param_1[2],__size);
    if (__dest == (void *)0x0) {
      return 0;
    }
  }
  param_1[1] = param_2;
  param_1[2] = (uint)__dest;
  *param_1 = param_2;
  return 1;
}
