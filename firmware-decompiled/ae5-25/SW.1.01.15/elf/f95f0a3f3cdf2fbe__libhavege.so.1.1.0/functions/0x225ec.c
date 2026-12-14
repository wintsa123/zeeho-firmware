// 功能：实现 havege_nddestroy：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：havege_nddestroy
// 地址：0x225ec
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void havege_nddestroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x4c) != 0) {
    free(*(void **)((int)param_1 + 0x4c));
    *(undefined4 *)((int)param_1 + 0x4c) = 0;
  }
  if (*(int *)((int)param_1 + 0x48) != 0) {
    free(*(void **)((int)param_1 + 0x48));
    *(undefined4 *)((int)param_1 + 0x48) = 0;
  }
  free(param_1);
  return;
}
