// 功能：实现 int_array_add_unique：设置、写入或发送数据；调用 realloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：int_array_add_unique
// 地址：0x1a394
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void int_array_add_unique(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  size_t __size;

  pvVar1 = (void *)*param_1;
  for (iVar3 = 0; (pvVar1 != (void *)0x0 && (iVar2 = *(int *)((int)pvVar1 + iVar3 * 4), iVar2 != 0))
      ; iVar3 = iVar3 + 1) {
    if (iVar2 == param_2) {
      return;
    }
  }
  if (iVar3 + 2U >> 0x1e == 0) {
    __size = (iVar3 + 2U) * 4;
    pvVar1 = realloc(pvVar1,__size);
    if (pvVar1 != (void *)0x0) {
      *(int *)((int)pvVar1 + (__size - 8)) = param_2;
      *(undefined4 *)((int)pvVar1 + (__size - 4)) = 0;
      *param_1 = pvVar1;
      return;
    }
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
