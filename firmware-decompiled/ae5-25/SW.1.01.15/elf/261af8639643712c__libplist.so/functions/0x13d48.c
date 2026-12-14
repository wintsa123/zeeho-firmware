// 功能：实现 hash_table_destroy：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hash_table_destroy
// 地址：0x13d48
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void hash_table_destroy(void *param_1)

{
  void *__ptr;
  int *piVar1;
  void *pvVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar1 = (int *)((int)param_1 + -4);
  do {
    piVar1 = piVar1 + 1;
    __ptr = (void *)*piVar1;
    if ((void *)*piVar1 != (void *)0x0) {
      while( true ) {
        if (*(code **)((int)param_1 + 0x400c) != (code *)0x0) {
          (**(code **)((int)param_1 + 0x400c))(*(undefined4 *)((int)__ptr + 4));
        }
        pvVar2 = *(void **)((int)__ptr + 8);
        free(__ptr);
        if (pvVar2 == (void *)0x0) break;
        __ptr = pvVar2;
      }
    }
  } while ((int *)((int)param_1 + 0x3ffc) != piVar1);
  free(param_1);
  return;
}
